--- core-utils/lcc/session/MainWindow.cpp.orig	2026-12-14 18:39:39 UTC
+++ core-utils/lcc/session/MainWindow.cpp
@@ -44,7 +44,7 @@ void MainWindow::LoadSettings(){
     ui->check_session_numlock->setChecked( sessionsettings.value("EnableNumlock", true).toBool() );
     ui->check_session_playloginaudio->setChecked( sessionsettings.value("PlayStartupAudio",true).toBool() );
     ui->check_session_playlogoutaudio->setChecked( sessionsettings.value("PlayLogoutAudio",true).toBool() );
-    ui->check_autoapplinks->setChecked( sessionsettings.value("AutomaticDesktopAppLinks",true).toBool() );
+    ui->check_autoapplinks->setChecked( sessionsettings.value("AutomaticDesktopAppLinks",false).toBool() );
     ui->check_quotes->setChecked( sessionsettings.value("DisableQuotes",true).toBool() );
     ui->push_session_setUserIcon->setIcon( LXDG::findIcon(QDir::homePath()+"/.loginIcon.png", "user-identity") );
     ui->line_session_time->setText( sessionsettings.value("TimeFormat","").toString() );
