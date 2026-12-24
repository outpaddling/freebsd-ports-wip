Compare the section with == instead of "is" with a str literal, a
SyntaxWarning, and group the tuple, which would otherwise return
(None, None) instead of None for a single section. get_results()
never returns None today, so the branch isn't reached.
Upstream: https://github.com/nanoporetech/ont_fast5_api/pull/88

--- ont_fast5_api/analysis_tools/segmentation.py.orig	2024-02-27 14:58:22 UTC
+++ ont_fast5_api/analysis_tools/segmentation.py
@@ -89,7 +89,7 @@
             raise Exception('Unrecognized section: {} Expected: "template", "complement" or "both"'.format(section))
         results = self.get_results()
         if results is None:
-            return None, None if section is 'both' else None
+            return (None, None) if section == 'both' else None
         if section == 'both':
             sections = ['template', 'complement']
         else:
