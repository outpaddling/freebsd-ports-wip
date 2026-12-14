--- core-utils/lcc/desktop/MainWindow.cpp.orig	2026-12-14 18:59:39 UTC
+++ core-utils/lcc/desktop/MainWindow.cpp
@@ -356,7 +356,7 @@ void MainWindow::LoadSettings(){
     QString DPrefix = "desktop-"+screenID+"/";
     
     ui->check_desktop_autolaunchers->setChecked(settings.value(DPrefix+"generateDesktopIcons",false).toBool());
-    ui->check_media_icons->setChecked(settings.value(DPrefix+"generateMediaIcons",true).toBool());
+    ui->check_media_icons->setChecked(settings.value(DPrefix+"generateMediaIcons",false).toBool());
     
     QStringList dplugs = settings.value(DPrefix+"pluginlist",QStringList()).toStringList();
     ui->list_desktop_plugins->clear();
