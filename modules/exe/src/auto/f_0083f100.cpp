// c5d-cflags: -/EHsc -/GL +/GS-
// Follows a group's name to the bone it stands for.
#include <string.h>
// src: GUESS (confidence: low)
class List_00852ef0
{
public:
    // src: GUESS (confidence: low) [0x00852cd0]
    void* GetSlotValue(unsigned int uiSlot) const;
    // src: GUESS (confidence: low) [0x00853a00]
    unsigned int FindKey(const void* pKey) const;
};
// src: GUESS (confidence: low)
class Text_00854750
{
public:
    // src: GUESS (confidence: low) [0x00854750]
    Text_00854750(const char* szText);
    // src: GUESS (confidence: low) [0x00782f50]
    ~Text_00854750();
    // src: GUESS (confidence: low) [0x00852ef0]
    int FindIn(List_00852ef0* pkList);

    // src: GUESS (confidence: low)
    char m_ac000[0x114];
};
// src: GUESS (confidence: low)
struct Bone_0083f100
{
    // src: GUESS (confidence: low)
    void* m_pKey;
};
// src: GUESS (confidence: low)
struct Type_0065fee0
{
    // src: GUESS (confidence: low)
    char m_ac00[0x50];
    // src: GUESS (confidence: low)
    Bone_0083f100* m_pkBone;
};
// src: GUESS (confidence: low) [0x00920150]
Type_0065fee0* GetType_0065fee0(void* pObject);
// src: GUESS (confidence: low)
struct Member_0083f100
{
    // src: GUESS (confidence: low)
    int m_iType;
    // src: GUESS (confidence: low)
    const char* m_szName;
};
// src: GUESS (confidence: low)
class Reader_0083f100
{
public:
    // src: GUESS (confidence: low) [0x0083d950]
    void* Next();
    // src: GUESS (confidence: low) [0x0083f100]
    void Read(const Member_0083f100* pkMember, const char** pszValue);

    // src: GUESS (confidence: low)
    char m_ac00[0x0c];
    // src: GUESS (confidence: low)
    List_00852ef0* m_pkList;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    const char** m_pszLast;
};

// src: GUESS (confidence: low) [0x0083f100]
void Reader_0083f100::Read(const Member_0083f100* pkMember, const char** pszValue)
{
    if (pszValue != m_pszLast && pkMember->m_szName && _stricmp(pkMember->m_szName, "SourceName") == 0)
    {
        unsigned int* puiBone = (unsigned int*)Next();
        Text_00854750 kName(*pszValue);
        int iSlot = kName.FindIn(m_pkList);
        if (iSlot != -1)
        {
            void* pKey = GetType_0065fee0(m_pkList->GetSlotValue(iSlot))->m_pkBone->m_pKey;
            *puiBone = m_pkList->FindKey(pKey);
        }
        m_pszLast = pszValue;
    }
}
