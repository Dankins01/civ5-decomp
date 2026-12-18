// True when the stored string differs from the given one.
#include <string.h>

// src: GUESS (confidence: low) [0x004fad90]
struct StrKey_004fad90
{
    // src: GUESS (confidence: low) [0x004fad90]
    bool IsDifferent(const char* psz) const;

    // src: GUESS (confidence: low)
    const char* m_psz;
};

bool StrKey_004fad90::IsDifferent(const char* psz) const
{
    return strcmp(m_psz, psz) != 0;
}
