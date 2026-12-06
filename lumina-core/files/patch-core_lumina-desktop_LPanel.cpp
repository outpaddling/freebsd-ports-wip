--- core/lumina-desktop/LPanel.cpp.orig	2026-11-28 00:23:02 UTC
+++ core/lumina-desktop/LPanel.cpp
@@ -100,6 +100,8 @@ LPanel::LPanel(QSettings *file, QString scr, int num, 
   // FreeBSD VirtualBox guest before replacing this.
 #if QT_VERSION < QT_VERSION_CHECK(6, 0, 0)
   connect(screen, SIGNAL(resized(int)), this, SLOT(UpdatePanel()) ); //in case the screen resolution changes
+#else
+  connect(this->screen(), SIGNAL(resized(int)), this, SLOT(UpdatePanel()) ); //in case the screen resolution changes
 #endif
 }
 
