--- goatools/obo_parser.py.orig	2026-11-02 01:54:06 UTC
+++ goatools/obo_parser.py
@@ -636,7 +636,7 @@
         edgecolor="lightslateblue",
         dpi=96,
         output="GO_lineage.png",
-        engine="pygraphviz",
+        engine="pydot",
         gml=False,
         draw_parents=True,
         draw_children=True,
@@ -664,6 +664,7 @@
                 nodecolor,
                 edgecolor,
                 dpi,
+                wrap_width,
                 format=format,
                 draw_parents=draw_parents,
                 draw_children=draw_children,
