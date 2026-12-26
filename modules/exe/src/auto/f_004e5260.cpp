// c5d-cflags: -/EHsc -/GL
// Replaces the wonders' models by a number of new ones that use this library's lists.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new[](unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low)
class Record_00850fb0
{
public:
    char m_ac00[0x80];
};
// src: GUESS (confidence: low)
struct Entry_004e3860
{
    char m_ac00[0x15c];
};
// src: GUESS (confidence: low)
class __declspec(align(16)) Wonder_004e5260 : public Record_00850fb0
{
public:
    ~Wonder_004e5260();  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x004e4910]
    void* DeleteAll(unsigned int uiFlags);
    char m_ac80[0x78];
    bool m_bf8;  // src: GUESS (confidence: low)
    bool m_bf9;  // src: GUESS (confidence: low)
    char m_acFirst[0x80];      // +0xfa, src: GUESS (confidence: low)
    char m_acSecond[0x80];     // +0x17a, src: GUESS (confidence: low)
    float m_f1fc;  // src: GUESS (confidence: low)
    Entry_004e3860 m_akEntries[8];  // +0x200, src: GUESS (confidence: low)
    unsigned int m_uiEntries;  // +0xce0, src: GUESS (confidence: low)
    int m_ice4;
    int* m_piFirst;            // +0xce8, src: GUESS (confidence: low)
    int* m_piSecond;           // +0xcec, src: GUESS (confidence: low)
    int* m_piThird;            // +0xcf0, src: GUESS (confidence: low)
    int m_iUsed;               // +0xcf4, src: GUESS (confidence: low)
    float m_afTimes[4];        // +0xcf8, src: GUESS (confidence: low)
    int m_aid08[2];
};
// Calls a function for each element of an array.
// src: GUESS (confidence: medium) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* ptr, int stride, int count, void (__thiscall* fn)(void*));
// src: GUESS (confidence: low) [0x004e3e90]
void Construct_004e5260();
// Gives the block it allocates to the caller too.
// src: GUESS (confidence: low)
__forceinline void* operator new[](unsigned int uiSize, void*& pBlock)
{
    pBlock = ::operator new[](uiSize, 1, ".\\App\\Graphics\\cvWonderLibrary.cpp", 310, 55, 0);
    return pBlock;
}
// src: GUESS (confidence: low)
class Library_004e5260
{
public:
    // src: GUESS (confidence: low) [0x004e5260]
    void SetCount(unsigned int uiObjects);
    Wonder_004e5260* m_pkObjects;  // src: GUESS (confidence: low)
    unsigned int m_uiObjects;  // src: GUESS (confidence: low)
    int m_ai08[3];
    int m_aiFirst[3];    // +0x14, src: GUESS (confidence: low)
    int m_aiSecond[3];   // +0x20, src: GUESS (confidence: low)
    int m_aiThird[3];    // +0x2c, src: GUESS (confidence: low)
};
void Library_004e5260::SetCount(unsigned int uiObjects)
{
    if (m_pkObjects)
    {
        m_pkObjects->DeleteAll(3);
        m_pkObjects = 0;
    }
    m_uiObjects = 0;
    void* pBlock;
    Wonder_004e5260* pkObjects = new (pBlock) Wonder_004e5260[uiObjects];
    if (pBlock)
        ArrayForEach_0056b480((char*)pkObjects, sizeof(Wonder_004e5260), uiObjects,
                              (void (__thiscall*)(void*))Construct_004e5260);
    else
        pkObjects = 0;
    m_pkObjects = pkObjects;
    m_uiObjects = uiObjects;
    for (unsigned int i = 0; i < m_uiObjects; ++i)
    {
        Wonder_004e5260& kObject = m_pkObjects[i];
        kObject.m_piFirst = m_aiFirst;
        kObject.m_piSecond = m_aiSecond;
        kObject.m_piThird = m_aiThird;
    }
}
