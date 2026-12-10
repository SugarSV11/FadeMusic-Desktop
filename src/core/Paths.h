#pragma once
// Where the app keeps its files. FADEMUSIC_DATA_DIR (dev / tests) puts everything (settings, logs, caches) in that one
// folder instead, so a test run never touches the user's profile.
//
// Windows: everything under %LOCALAPPDATA%\FadeMusic (created on first use).
// Linux (XDG base directories; Flatpak points them into ~/.var/app/<id>/):
//   appData()       $XDG_DATA_HOME/FadeMusic    (~/.local/share/FadeMusic: library, session, accounts, lists...)
//   settingsFile()  $XDG_CONFIG_HOME/FadeMusic/settings.json   (~/.config/FadeMusic)
//   cacheDir()      $XDG_CACHE_HOME/FadeMusic   (~/.cache/FadeMusic: disposable)
//   logDir()        $XDG_STATE_HOME/FadeMusic/logs   (~/.local/state/FadeMusic/logs)
//   runtimeDir()    $XDG_RUNTIME_DIR/FadeMusic  (sockets, locks; 0700, gone at logout)
#include <filesystem>

namespace st::paths {

const std::filesystem::path& appData();
std::filesystem::path logDir();
std::filesystem::path cacheDir();      // disposable: images, stream metadata
std::filesystem::path imageCacheDir();
std::filesystem::path downloadsDir();  // offline downloads, kept for the app's own use (<appData>\downloads)
std::filesystem::path settingsFile();
std::filesystem::path runtimeDir();    // per-session, private (Windows: appData())
#ifndef _WIN32
std::filesystem::path executable();    // the running binary, resolved (Linux: /proc/self/exe; macOS: _NSGetExecutablePath)
#endif

} // namespace st::paths
