// An object with a 2D position and offset, checked against its limits on each axis.
#ifndef SCROLLRANGE_0086C5E0_H
#define SCROLLRANGE_0086C5E0_H

// src: GUESS (confidence: low)
struct ScrollRange_0086c5e0
{
    char m_pad000[0xe4];
    // src: GUESS (confidence: low)
    unsigned int m_uiSharedLimit;   // +0xe4
    // src: GUESS (confidence: low)
    unsigned int m_uiLimitX;        // +0xe8
    // src: GUESS (confidence: low)
    unsigned int m_uiLimitY;        // +0xec
    char m_pad0f0[0x134 - 0xf0];
    // src: GUESS (confidence: low)
    bool m_bUseSharedLimit;         // +0x134
    char m_pad135[0x140 - 0x135];
    // src: GUESS (confidence: low)
    unsigned int m_uiPosX;          // +0x140
    // src: GUESS (confidence: low)
    unsigned int m_uiPosY;          // +0x144
    // src: GUESS (confidence: low)
    unsigned int m_uiOffsetX;       // +0x148
    // src: GUESS (confidence: low)
    unsigned int m_uiOffsetY;       // +0x14c

    // src: GUESS (confidence: low) [0x0086c5e0]
    bool IsWithinLimitX() const;
    // src: GUESS (confidence: low) [0x0086c620]
    bool IsWithinLimitY() const;
};

#endif
