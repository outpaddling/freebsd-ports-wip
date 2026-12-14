--- core-utils/lumina-config/pages/page_interface_desktop.cpp.orig	2026-12-14 18:58:32 UTC
+++ core-utils/lumina-config/pages/page_interface_desktop.cpp
@@ -58,7 +58,7 @@ void page_interface_desktop::LoadSettings(int screennu
   QString screenID = QApplication::screens().at(cscreen)->name();
   QString DPrefix = "desktop-"+screenID+"/";
   ui->check_desktop_autolaunchers->setChecked(settings.value(DPrefix+"generateDesktopIcons",false).toBool() );
-  ui->check_media_icons->setChecked(settings.value(DPrefix+"generateMediaIcons",true).toBool() );
+  ui->check_media_icons->setChecked(settings.value(DPrefix+"generateMediaIcons",false).toBool() );
   QStringList dplugs = settings.value(DPrefix+"pluginlist",QStringList()).toStringList();
   ui->list_desktop_plugins->clear();
   for(int i=0; i<dplugs.length(); i++){
