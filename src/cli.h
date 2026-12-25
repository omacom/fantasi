#pragma once

#include <QString>
#include <QStringList>

// The commands that need no window: `fantasi generate`, help and version.
bool isCliCommand(int argc, char *argv[]);

// Runs one, with the application's arguments; the exit code.
int runCli(const QStringList &arguments);

// The language a song is sung in from --language: auto is empty, a code is
// passed through as given, and an omitted option follows the Omarchy language
// file. `ok` is false for a value that is neither auto nor a BCP 47 code.
QString resolveSongLanguage(const QString &choice, bool given, const QString &languageFile = {}, bool *ok = nullptr);
