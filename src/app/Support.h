#pragma once
// The "Support FadeMusic" page. FadeMusic has no donation page yet: an empty URL hides every way to it (the Home card,
// the command palette, Settings > About, the tray menu). Put a URL here to bring them back.

namespace st::app::home {

inline constexpr const wchar_t* kSupportUrl = L"";
inline constexpr bool supportAvailable() { return kSupportUrl[0] != L'\0'; }

} // namespace st::app::home
