/*
 * SPDX-FileCopyrightText: PixelOS
 * SPDX-License-Identifier: Apache-2.0
 */

#include <android/rect.h>

// android-17.0.0_r2 made Rect::EMPTY_RECT an inline constexpr member, so libui no longer
// exports it. android::Rect adds no data members to ARect.
extern "C" const ARect _ZN7android4Rect10EMPTY_RECTE = {0, 0, 0, 0};
