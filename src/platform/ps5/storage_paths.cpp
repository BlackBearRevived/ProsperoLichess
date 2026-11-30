// ProsperoLichess - Application and sandbox storage paths.
// Copyright (C) 2026 BlackBearReloaded
// SPDX-License-Identifier: GPL-3.0-or-later

#include "platform/ps5/storage_paths.hpp"

namespace pch::storage
{
namespace
{
std::string join(const std::string &root, const char *relative)
{
    return root + (relative != nullptr && relative[0] == '/' ? "" : "/") +
           (relative != nullptr ? relative : "");
}
} // namespace

const std::string &app_root()
{
    static const std::string root = "/app0";
    return root;
}

const std::string &data_root()
{
    static const std::string root = "/download0/prosperolichess";
    return root;
}

std::string app_file(const char *relative)
{
    return join(app_root(), relative);
}

std::string data_file(const char *relative)
{
    return join(data_root(), relative);
}

} // namespace pch::storage
