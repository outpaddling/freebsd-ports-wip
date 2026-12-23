--- core/lumina-desktop/panel-plugins/alarm/mainwindow.cpp.orig	2026-12-23 13:12:31 UTC
+++ core/lumina-desktop/panel-plugins/alarm/mainwindow.cpp
@@ -117,10 +117,10 @@ void mainWindow::setCustomTime()
     qDebug() << "selected date" << ui->calendarWidget->selectedDate();
     customDateTime.setTime(ui->alarmDateTime->time());  //this is not working yet
     customDateTime.setDate(ui->calendarWidget->selectedDate()); //this is not working yet
-    qDebug() << "customDateTime" << customDateTime.toString("d MMMM yyyy hh:mm:ss");
-    userDateTime = customDateTime.toString("d MMMM yyyy hh:mm:ss");
+    qDebug() << "customDateTime" << customDateTime.toString("yyyy-MM-dd hh:mm:ss");
+    userDateTime = customDateTime.toString("yyyy-MM-dd hh:mm:ss");
     qDebug() << "userDateTime" << userDateTime;
-    qDebug() << "nowtime" << QDateTime::currentDateTime().toString("d MMMM yyyy hh:mm:ss");
+    qDebug() << "nowtime" << QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");
     startTimer();
 }
 
@@ -132,10 +132,10 @@ void mainWindow::alarmCheck(){
 }
 
 void mainWindow::alarmCheck(){
-    nowDateTime = QDateTime::currentDateTime().toString("d MMMM yyyy hh:mm:ss");
+    nowDateTime = QDateTime::currentDateTime().toString("yyyy-MM-dd hh:mm:ss");
     qDebug() << "nowDateTime" << nowDateTime;
     qDebug() << "userDateTime" << userDateTime;
-    qDebug() << "customDateTime" << customDateTime.toString("d MMMM yyyy hh:mm:ss");
+    qDebug() << "customDateTime" << customDateTime.toString("yyyy-MM-dd hh:mm:ss");
     if(nowDateTime==userDateTime){tripAlarm();}
     }
 
