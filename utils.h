#ifndef UTILS_H
#define UTILS_H
#include <QString>
#include <QWidget>
#include <QByteArray>
#include <QSqlDatabase>

#include "dictglobalattributes.h"

void readAndCompress(const QString & filename, QByteArray &compressedResult);
void errorMsg (const QString& error_msg);
bool confirmationMsg (const QString& question, QWidget * parent);

QString createDirectory(const QString & dictFilename,  const QString & postfix);
bool extractSound(const QString& dest, const QString& name, const QByteArray& compressed);
bool checkExistance(const QVariant& id, const QString& table, QSqlDatabase& db);
bool deleteAttachment(const QVariant& descriptionid, const QString& table, QSqlDatabase& db);
bool unlinkEtymology(const QVariant& wordid, const QVariant& tag, QSqlDatabase& db, QSet<DictGlobalAttributes> * dictsOpened);
bool deleteWord(const QVariant& wordid, const QVariant& tag, QSqlDatabase& db, QSet<DictGlobalAttributes> * dictsOpened);

// Switches the keyboard layout (Windows KLID, e.g. "00000419" ru, "00000409" en-US) when the field gets focus. No-op off Windows.
void bindInputLayout(QWidget * field, const QString& klid);
// Saves/restores a window's size and position in QSettings under the given key.
void restoreWindowGeometry(QWidget * window, const QString& key);
void saveWindowGeometry(QWidget * window, const QString& key);

#endif // UTILS_H
