// c5d-cflags: -/EHsc -/GL
// Constructor of the 0x48-byte record of a 64-character name and two ints (as in
// f_00853510.cpp): keeps the first int and copies the name if there is one that fits,
// else leaves the name empty.
#include <string.h>

// src: GUESS (confidence: low)
struct Record_00853510
{
    Record_00853510(int i40, const char* szName);

    // src: GUESS (confidence: low)
    char m_szName[0x40];
    // src: GUESS (confidence: low)
    int m_i40;
    // src: GUESS (confidence: low)
    int m_i44;
};

// src: GUESS (confidence: low) [0x00852f80]
Record_00853510::Record_00853510(int i40, const char* szName) : m_i40(i40)
{
    if (szName != 0 && strlen(szName) < sizeof(m_szName))
        strcpy(m_szName, szName);
    else
        m_szName[0] = '\0';
}
