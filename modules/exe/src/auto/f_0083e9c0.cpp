// c5d-cflags: -/EHsc -/GL +/GS-
// Makes a texture from a picture's bytes: asks each picture reader whether it knows the file's kind, and takes
// the first that can read it.
#include "FStringA.h"

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class String_0083e9c0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0083e9c0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~String_0083e9c0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline const char* GetText() const { return m_pszData; }
    // src: GUESS (confidence: low) [0x0045ecf0]
    void GetExtension(String_0083e9c0* pExtension, char cSeparator) const;
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};
// Room for a string's text on the stack.
// src: GUESS (confidence: low)
class StringRoom_0083e9c0
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    StringRoom_0083e9c0(String_0083e9c0& strUser);
    char m_ac00[0x110];
};

// src: GUESS (confidence: low)
struct Picture_0083e9c0;
// src: GUESS (confidence: low)
class Reader_0083e9c0
{
public:
    // src: GUESS (confidence: low)
    virtual bool Knows(const char* szExtension);
    // src: GUESS (confidence: low)
    virtual int GetKind();
    // src: GUESS (confidence: low)
    virtual Picture_0083e9c0* Read(const char* szName, const void* pBytes);
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void Free(Picture_0083e9c0** ppPicture);
};
// src: GUESS (confidence: low)
class Target_0083e9c0
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual bool Create(Picture_0083e9c0* pPicture, int iKind, int iUse);
    // src: GUESS (confidence: low)
    virtual void Remember(const char* szName, Picture_0083e9c0* pPicture, int iKind);
};
// src: GUESS (confidence: low) [0x05de5de0]
extern Reader_0083e9c0** g_ppReaders_0083e9c0;
// src: GUESS (confidence: low) [0x05de5de4]
extern Reader_0083e9c0** g_ppReadersEnd_0083e9c0;
// src: GUESS (confidence: low) [0x05df8108]
extern bool g_bRemember_0083e9c0;

// src: GUESS (confidence: low) [0x0083e9c0]
bool CreateFromPicture_0083e9c0(Target_0083e9c0* pTarget, const String_0083e9c0& strName, const void* pBytes, int iUse)
{
    String_0083e9c0 strExtension;
    StringRoom_0083e9c0 kRoom(strExtension);
    strName.GetExtension(&strExtension, '\\');
    Picture_0083e9c0* pPicture = 0;
    for (Reader_0083e9c0** pp = g_ppReaders_0083e9c0; pp != g_ppReadersEnd_0083e9c0; ++pp)
    {
        Reader_0083e9c0* pReader = *pp;
        if (pReader->Knows(strExtension.GetText()))
        {
            pPicture = pReader->Read(strName.GetText(), pBytes);
            if (pPicture)
            {
                if (!pTarget->Create(pPicture, pReader->GetKind(), iUse))
                {
                    pReader->Free(&pPicture);
                    break;
                }
                if (g_bRemember_0083e9c0)
                    pTarget->Remember(strName.GetText(), pPicture, pReader->GetKind());
                return true;
            }
        }
    }
    return false;
}
