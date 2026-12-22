// Finds a named field of a record type and hands its index on to the setter.
#include <string.h>

// src: GUESS (confidence: low)
struct Field_00660120
{
    const char* m_szName;  // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Type_00660120
{
    char m_pad00[0x14];
    int m_iFieldCount;             // +0x14, src: GUESS (confidence: medium)
    Field_00660120** m_ppFields;   // +0x18, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x00920150]
Type_00660120* __cdecl GetType_00920150(void* pObject);

// src: GUESS (confidence: low)
class Setter_00660120
{
public:
    // src: GUESS (confidence: low) [0x0065fee0]
    bool SetField(void* pObject, int iField, int iValue, int iMode);
    // src: GUESS (confidence: low) [0x00660120]
    bool SetFieldByName(void* pObject, const char* szName, int iValue, int iMode);
};

bool Setter_00660120::SetFieldByName(void* pObject, const char* szName, int iValue, int iMode)
{
    Type_00660120* pType = GetType_00920150(pObject);
    if (pType == 0)
        return false;
    for (int i = 0; i < pType->m_iFieldCount; ++i)
    {
        if (strcmp(pType->m_ppFields[i]->m_szName, szName) == 0)
            return SetField(pObject, i, iValue, iMode);
    }
    return false;
}
