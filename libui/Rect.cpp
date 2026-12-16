/*
 * Copyright (C) 2026 The Miku UI Project
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#include <ui/Rect.h>

namespace android {

// Force emission of inline constexpr Rect::EMPTY_RECT for legacy prebuilts.
__attribute__((visibility("default"), used)) extern const Rect* const kEmptyRectCompatRef =
        &Rect::EMPTY_RECT;

}  // namespace android
