// ProsperoLichess - Both install formats use the same sandbox paths.
// Copyright (C) 2026 BlackBearReloaded
// SPDX-License-Identifier: GPL-3.0-or-later

#include "platform/ps5/storage_paths.hpp"

#include <gtest/gtest.h>

TEST(StoragePaths, AssetsAndPlayerDataStayInTheirSandboxMounts)
{
    EXPECT_EQ(pch::storage::app_file("assets/puzzles/pack.bin"), "/app0/assets/puzzles/pack.bin");
    EXPECT_EQ(pch::storage::data_file("account.bin"), "/download0/prosperolichess/account.bin");
    EXPECT_EQ(pch::storage::data_file("/language.txt"), "/download0/prosperolichess/language.txt");
}
