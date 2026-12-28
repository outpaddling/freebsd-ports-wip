--- core/libLumina/LDesktopUtils.cpp.orig	2026-12-28 21:57:19 UTC
+++ core/libLumina/LDesktopUtils.cpp
@@ -291,6 +291,7 @@ void LDesktopUtils::LoadSystemDefaults(bool skipOS, bo
     else if(var=="desktop_backgroundrotateminutes"){ deskset << "background\\minutesToChange="+val; }
     else if(var=="desktop_plugins"){ deskset << "pluginlist="+val; }
     else if(var=="desktop_generate_icons"){ deskset << "generateDesktopIcons="+istrue; }
+    else if(var=="media_generate_icons"){ deskset << "generateMediaIcons="+istrue; }
   }
   if(!tmp.isEmpty()){ deskset << ""; } //space between sections
 
