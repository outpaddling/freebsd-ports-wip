Do not install the test directory as a top-level "test" package.

--- setup.py.orig	2024-02-27 14:58:22 UTC
+++ setup.py
@@ -36,7 +36,7 @@
       version=get_version(),
       url='https://github.com/nanoporetech/{}'.format(__pkg_name__),
       install_requires=installation_requirements,
-      packages=find_packages(),
+      packages=find_packages(exclude=['test']),
       package_data={__pkg_name__: ['vbz_plugin/*.so', 'vbz_plugin/*.dylib', 'vbz_plugin/*.dll']},
       python_requires='>=3.7',
       entry_points={'console_scripts': [
