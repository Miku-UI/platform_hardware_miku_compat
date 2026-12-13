/*
 * Copyright (C) 2023-2025 The LineageOS Project
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <android-base/file.h>
#include <android-base/strings.h>

namespace android {
namespace base {
bool StartsWith(const std::string& s, const char* prefix) {
    return strncmp(s.c_str(), prefix, strlen(prefix)) == 0;
}

std::string Trim(const std::string& s) {
    return Trim(std::string_view(s));
}

// Older vendor libraries use the std::string overloads from libbase.
std::string Basename(const std::string& path) {
    return Basename(std::string_view(path));
}

bool WriteStringToFd(const std::string& content, borrowed_fd fd) {
    return WriteStringToFd(std::string_view(content), fd);
}
}  // namespace base
}  // namespace android
