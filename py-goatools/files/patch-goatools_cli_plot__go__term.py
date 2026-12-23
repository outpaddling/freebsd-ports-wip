--- goatools/cli/plot_go_term.py.orig	2026-11-02 01:54:06 UTC
+++ goatools/cli/plot_go_term.py
@@ -35,14 +35,14 @@
     )
     parser.add_argument(
         "--engine",
-        default="pygraphviz",
+        default="pydot",
         choices=GraphEngines,
         help="Graph plot engine",
     )
     parser.add_argument(
         "--gml",
         action="store_true",
-        help="Write GML output for Cytoscape",
+        help="Write GML output for Cytoscape (needs networkx)",
     )
     parser.add_argument(
         "--disable-draw-parents",
