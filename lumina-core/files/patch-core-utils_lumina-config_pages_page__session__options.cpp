--- core-utils/lumina-config/pages/page_session_options.cpp.orig	2026-12-15 13:53:05 UTC
+++ core-utils/lumina-config/pages/page_session_options.cpp
@@ -16,7 +16,7 @@ page_session_options::page_session_options(QWidget *pa
   loading = false;
   //Display formats for panel clock
   ui->combo_session_datetimeorder->clear();
-  ui->combo_session_datetimeorder->addItem( tr("Time (Date as tooltip)"), "timeonly");
+  ui->combo_session_datetimeorder->addItem( tr("Time (Date as tooltip)"), "datetime");
   ui->combo_session_datetimeorder->addItem( tr("Date (Time as tooltip)"), "dateonly");
   ui->combo_session_datetimeorder->addItem( tr("Time first then Date"), "timedate");
   ui->combo_session_datetimeorder->addItem( tr("Date first then Time"), "datetime");
@@ -103,12 +103,12 @@ void page_session_options::LoadSettings(int){
   ui->check_session_numlock->setChecked( sessionsettings.value("EnableNumlock", true).toBool() );
   ui->check_session_playloginaudio->setChecked( sessionsettings.value("PlayStartupAudio",true).toBool() );
   ui->check_session_playlogoutaudio->setChecked( sessionsettings.value("PlayLogoutAudio",true).toBool() );
-  ui->check_autoapplinks->setChecked( sessionsettings.value("AutomaticDesktopAppLinks",true).toBool() );
+  ui->check_autoapplinks->setChecked( sessionsettings.value("AutomaticDesktopAppLinks",false).toBool() );
   ui->check_quotes->setChecked( sessionsettings.value("DisableQuotes",true).toBool() );
   ui->push_session_setUserIcon->setIcon( LXDG::findIcon(QDir::homePath()+"/.loginIcon.png", "user-identity") );
   ui->line_session_time->setText( sessionsettings.value("TimeFormat","").toString() );
   ui->line_session_date->setText( sessionsettings.value("DateFormat","").toString() );
-  int index = ui->combo_session_datetimeorder->findData( sessionsettings.value("DateTimeOrder","timeonly").toString() );
+  int index = ui->combo_session_datetimeorder->findData( sessionsettings.value("DateTimeOrder","datetime").toString() );
   ui->combo_session_datetimeorder->setCurrentIndex(index);
 
   FindWindowManagerOptions();  // check system for available options
