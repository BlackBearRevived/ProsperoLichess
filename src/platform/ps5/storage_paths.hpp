// ProsperoLichess - Application and sandbox storage paths.
// Copyright (C) 2026 BlackBearReloaded
// SPDX-License-Identifier: GPL-3.0-or-later

#pragma once

#include <string>

namespace pch::storage
{

inline constexpr const char *kTitleId = "PPSA99009";

const std::string &app_root();
const std::string &data_root();
std::string app_file(const char *relative);
std::string data_file(const char *relative);

} // namespace pch::storage
