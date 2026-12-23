#pragma once

// src: GUESS 0x100c02450 (confidence: high)
extern const char gEmptyModString[];

// src: SDK
class ModDataStringBuffer
{
public:
    // src: SDK
    const char* GetString(unsigned int offset) const
    {
        return offset < m_uiSize ? m_szBuffer + offset : gEmptyModString;
    }

private:
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    unsigned int m_uiReservedSize;
    // src: SDK
    char* m_szBuffer;
};
