// True when the stored string equals the given one.
#include <string.h>

// src: GUESS (confidence: low) [0x0043b040]
struct StrKey_0043b040
{
    // src: GUESS (confidence: low) [0x0043b040]
    bool IsEqual(const char* psz) const;

    // src: GUESS (confidence: low)
    const char* m_psz;
};

bool StrKey_0043b040::IsEqual(const char* psz) const
{
    return strcmp(m_psz, psz) == 0;
}
