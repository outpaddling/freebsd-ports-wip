--- core/lumina-desktop/LDesktop.cpp.orig	2026-12-28 12:31:20 UTC
+++ core/lumina-desktop/LDesktop.cpp
@@ -401,7 +401,7 @@ void LDesktop::UpdateDesktop(){
     }
   }
   //Also show anything available in the /media directory, and /run/media/USERNAME directory
-  if(settings->value(DPREFIX+"generateMediaIcons",true).toBool()){
+  if(settings->value(DPREFIX+"generateMediaIcons",false).toBool()){
     QDir media("/media");
     QStringList mediadirs = media.entryList(QDir::Dirs | QDir::Files | QDir::NoDotAndDotDot, QDir::Name);
     for(int i=0; i<mediadirs.length(); i++){
