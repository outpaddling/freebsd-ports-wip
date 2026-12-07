--- core/lumina-desktop/LPanel.cpp.orig	2026-11-28 00:23:02 UTC
+++ core/lumina-desktop/LPanel.cpp
@@ -47,9 +47,6 @@ LPanel::LPanel(QSettings *file, QString scr, int num, 
   settings = file;
   screenID = scr;
   panelnum = num; //save for later
-#if QT_VERSION < QT_VERSION_CHECK(6, 0, 0)
-  screen = LSession::desktop();
-#endif
   //(was screens().at(Screen())->name() - the same name we were given, but crashing with index -1 if that
   // monitor is already gone)
   QString screenID = scr;
@@ -99,6 +96,11 @@ LPanel::LPanel(QSettings *file, QString scr, int num, 
   // redraw reliably without it.  Be sure to fully test resizing a
   // FreeBSD VirtualBox guest before replacing this.
 #if QT_VERSION < QT_VERSION_CHECK(6, 0, 0)
+  screen = LSession::desktop();
+  connect(screen, SIGNAL(resized(int)), this, SLOT(UpdatePanel()) ); //in case the screen resolution changes
+#else
+  static QScreen *screen;
+  screen = this->screen();
   connect(screen, SIGNAL(resized(int)), this, SLOT(UpdatePanel()) ); //in case the screen resolution changes
 #endif
 }
