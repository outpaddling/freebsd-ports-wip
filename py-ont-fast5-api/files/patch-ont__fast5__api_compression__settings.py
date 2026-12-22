Find the vbz_plugin directory next to the module instead of through
pkg_resources, which needs setuptools at run time and is gone in
setuptools 82. os is imported at module level, since a local import
in the fallback branch would make it unbound on the first line.
Upstream: https://github.com/nanoporetech/ont_fast5_api/pull/87

--- ont_fast5_api/compression_settings.py.orig	2024-02-27 14:58:22 UTC
+++ ont_fast5_api/compression_settings.py
@@ -1,13 +1,12 @@
-import pkg_resources
+import os
 
 
 def register_plugin():
-    plugin_path = pkg_resources.resource_filename('ont_fast5_api', 'vbz_plugin')
+    plugin_path = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'vbz_plugin')
     try:
         from h5py import h5pl
         h5pl.prepend(bytes(plugin_path, 'UTF-8'))
     except (ImportError, AttributeError):
         # We don't have the plugin library in h5py<2.10 so we fall back on an environment variable
-        import os
         os.environ['HDF5_PLUGIN_PATH'] = plugin_path
     return plugin_path
