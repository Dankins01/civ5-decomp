// c5d-cflags: -/EHsc
#include <windows.h>
#include <memory>
// Returns the record's UTF-8 copy of its wide path, building it the first time: the needed
// size is taken, a block of that many bytes comes from the FireWorks
// operator new (folded into FireMalloc, 0x0045e0a0), the path is converted into it, and the block
// is handed to the second shared pointer.

// FireWorks debug operator new (what FNEW expands to); the linker folded it into
// FireMalloc (0x0045e0a0).
// src: SDK [0x0045e0a0]
void* operator new(unsigned int nSize, int nBlockType, const char* szFile, int nLine, int nPool, int nTag);

// src: EXE [0x00950054]
extern const char g_szFile_00950054[];

// src: GUESS (confidence: low)
struct Object_00665f00
{
    // src: GUESS (confidence: low)
    int m_iUnknown;
};

// src: GUESS (confidence: low)
struct Derived_004d6a30 : public Object_00665f00
{
};

// src: GUESS (confidence: low)
struct Data_004d6980
{
    // src: GUESS (confidence: low)
    wchar_t m_szPath[260];
};

// src: GUESS (confidence: low)
struct Record_004d6980
{
    // src: GUESS (confidence: low)
    Data_004d6980 m_kData;                                  // +0x000
    // src: GUESS (confidence: low)
    std::tr1::shared_ptr<Object_00665f00> m_pFirst;         // +0x208
    // src: GUESS (confidence: low)
    std::tr1::shared_ptr<Object_00665f00> m_pSecond;        // +0x210

    Object_00665f00* GetUtf8Path();
};

// src: GUESS (confidence: low) [0x004d6b90]
Object_00665f00* Record_004d6980::GetUtf8Path()
{
    if (m_pSecond.get() == 0)
    {
        unsigned int uiSize = WideCharToMultiByte(CP_UTF8, 0, m_kData.m_szPath, -1, 0, 0, 0, 0);
        if (uiSize > 0)
        {
            char* pszUtf8 = (char*)operator new(uiSize, 1, g_szFile_00950054, 0x73, 0, 0);
            WideCharToMultiByte(CP_UTF8, 0, m_kData.m_szPath, -1, pszUtf8, uiSize, 0, 0);
            m_pSecond = std::tr1::shared_ptr<Object_00665f00>((Derived_004d6a30*)pszUtf8);
        }
    }
    return m_pSecond.get();
}
