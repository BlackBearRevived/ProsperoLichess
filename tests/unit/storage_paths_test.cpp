// ProsperoLichess - Player data follows the Lapy filesystem grant.
// Copyright (C) 2026 BlackBearReloaded
// SPDX-License-Identifier: GPL-3.0-or-later

#include "platform/ps5/storage_paths.hpp"

#include <gtest/gtest.h>

TEST(StoragePaths, WithoutLapyPlayerDataStaysInTheTitleSandbox)
{
    pch::storage::set_filesystem_access(false);
    EXPECT_FALSE(pch::storage::filesystem_access());
    EXPECT_EQ(pch::storage::app_file("assets/puzzles/pack.bin"), "/app0/assets/puzzles/pack.bin");
    EXPECT_EQ(pch::storage::data_file("account.bin"), "/download0/prosperolichess/account.bin");
    EXPECT_EQ(pch::storage::data_file("/language.txt"), "/download0/prosperolichess/language.txt");
}

TEST(StoragePaths, WithLapyPlayerDataLivesUnderData)
{
    pch::storage::set_filesystem_access(true);
    EXPECT_TRUE(pch::storage::filesystem_access());
    EXPECT_EQ(pch::storage::data_root(), "/data/prosperolichess");
    EXPECT_EQ(pch::storage::data_file("settings.bin"), "/data/prosperolichess/settings.bin");
    EXPECT_EQ(pch::storage::data_file("/language.txt"), "/data/prosperolichess/language.txt");
    pch::storage::set_filesystem_access(false);
}
