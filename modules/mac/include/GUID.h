#pragma once

#include <cstdint>

// src: SDK
// src: EXE 0x100581680
struct GUID
{
    std::uint32_t timeLow;
    std::uint16_t timeMid;
    std::uint16_t timeHigh;
    std::uint8_t tail[8];
};
