// SPDX-License-Identifier: Apache-2.0
#pragma once

#include "metrics.h"

#include <cstdint>
#include <string>
#include <vector>

bool httpPrerenderMode();
void preparePage();
void abortPage();
void finishPage();
std::vector<std::uint8_t> capturePng(bool fast, const std::string &selector, bool transparent);
