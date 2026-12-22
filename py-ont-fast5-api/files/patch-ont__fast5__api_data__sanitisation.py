np.unicode_ was removed in NumPy 2.0; np.str_ is the same type and
also exists in NumPy 1.x. Without this every add_analysis_dataset()
call (basecall, event, alignment, segmentation data) raises
AttributeError.
Upstream: https://github.com/nanoporetech/ont_fast5_api/pull/87

--- ont_fast5_api/data_sanitisation.py.orig	2024-02-27 14:58:22 UTC
+++ ont_fast5_api/data_sanitisation.py
@@ -28,7 +28,7 @@ def _sanitize_data_for_writing(data):
     if isinstance(data, str):
         # Plain python-strings can be encoded trivially
         return data.encode()
-    elif isinstance(data, np.ndarray) and data.dtype.kind == np.dtype(np.unicode_):
+    elif isinstance(data, np.ndarray) and data.dtype.kind == np.dtype(np.str_):
         # If the array is all of one type, unicode-string, we can encode with numpy
         return data.astype('S')
     elif isinstance(data, np.ndarray) and len(data.dtype) > 1:
