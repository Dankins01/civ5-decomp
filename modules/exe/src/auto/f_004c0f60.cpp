// c5d-cflags: -/EHsc
#include <string.h>
#include "FStringA.h"
// Sets the object's FireWorks string (+0x79c) from a C string (an empty one for null).

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0& operator=(const char* szText)
    {
        Assign(szText ? (int)strlen(szText) : 0, szText, 0);
        return *this;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
struct Owner_004c0f60
{
    unsigned char m_pad0[0x79c];
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x79c

    void SetName(const char* szName);
};

// src: GUESS (confidence: low) [0x004c0f60]
void Owner_004c0f60::SetName(const char* szName)
{
    m_strName = szName;
}
