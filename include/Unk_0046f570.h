// An object with a list of path prefixes. Which class it is isn't known yet.
#pragma once

#include <vector>

#include "FStringA.h"

// src: GUESS (confidence: low)
struct Unk_0046f570
{
    unsigned char m_pad00[0x68];
    // src: GUESS (confidence: medium)
    std::vector<FStringA> m_kPrefixes;      // +0x68
    unsigned char m_pad78[0x89 - 0x78];
    // src: GUESS (confidence: low)
    bool m_bEnabled;                        // +0x89
};
