#pragma once

#include <cstdint>
#include <cstring>

// src: SDK
// src: EXE 0x100581680
struct GUID
{
    std::uint32_t timeLow;
    std::uint16_t timeMid;
    std::uint16_t timeHigh;
    std::uint8_t tail[8];
};

// src: GUESS (confidence: high)
inline bool operator==(const GUID& left, const GUID& right)
{
    return std::memcmp(&left, &right, sizeof(GUID)) == 0;
}

// src: SDK
inline GUID unknownInterfaceId()
{
    return {0xd89ba82f, 0x9fa3, 0x4696, {0xb3, 0xf4, 0x52, 0xbd, 0xb1, 0x01, 0xcf, 0xb2}};
}
