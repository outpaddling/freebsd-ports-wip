--- core-utils/lumina-config/pages/page_session_options.cpp.orig	2026-12-14 18:40:15 UTC
+++ core-utils/lumina-config/pages/page_session_options.cpp
@@ -103,7 +103,7 @@ void page_session_options::LoadSettings(int){
   ui->check_session_numlock->setChecked( sessionsettings.value("EnableNumlock", true).toBool() );
   ui->check_session_playloginaudio->setChecked( sessionsettings.value("PlayStartupAudio",true).toBool() );
   ui->check_session_playlogoutaudio->setChecked( sessionsettings.value("PlayLogoutAudio",true).toBool() );
-  ui->check_autoapplinks->setChecked( sessionsettings.value("AutomaticDesktopAppLinks",true).toBool() );
+  ui->check_autoapplinks->setChecked( sessionsettings.value("AutomaticDesktopAppLinks",false).toBool() );
   ui->check_quotes->setChecked( sessionsettings.value("DisableQuotes",true).toBool() );
   ui->push_session_setUserIcon->setIcon( LXDG::findIcon(QDir::homePath()+"/.loginIcon.png", "user-identity") );
   ui->line_session_time->setText( sessionsettings.value("TimeFormat","").toString() );
