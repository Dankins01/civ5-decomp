// c5d-cflags: -/EHsc -/GL +/GS- -/arch:SSE2 +/arch:SSE
// Reads the scene of a Granny file, and keeps it when that worked.
#include <string.h>
#include "FStringW.h"
// src: SDK [0x0045e0a0]
void* operator new(unsigned int uiSize, int iAlignment, const char* szFile, int iLine, int iPoolType, int iPoolTag);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00848600();
// src: GUESS (confidence: low)
struct Header_00848600
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct String_00848600
{
    // src: GUESS (confidence: low)
    __forceinline String_00848600() { m_pszData = (char*)((Header_00848600*)GetInitData_00848600() + 1); }
    // src: GUESS (confidence: low)
    __forceinline ~String_00848600()
    {
        Header_00848600* pkHeader = (Header_00848600*)m_pszData - 1;
        if (pkHeader != 0 && pkHeader != GetInitData_00848600() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_pszData = 0;
        m_pszData = (char*)((Header_00848600*)GetInitData_00848600() + 1);
    }
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(szText != 0 ? strlen(szText) : 0, szText, 0); }
    // src: GUESS (confidence: low) [0x0045ecf0]
    void GetExtension(String_00848600* pkName, char cBefore) const;
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Buffer_00848600
{
    // src: GUESS (confidence: low) [0x0045da80]
    explicit Buffer_00848600(String_00848600& kString);
    int m_ai00[0x44];
};
// src: GUESS (confidence: low)
class Stream_00936280
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~Stream_00936280() {}
    virtual void V04();
    virtual void V08();
    virtual void Unmap();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual int GetMappedSize();
    virtual void V24();
    virtual bool IsMapped();
};
// src: GUESS (confidence: low)
class File_0046cc20 : public Stream_00936280
{
public:
    // src: GUESS (confidence: low)
    virtual __forceinline ~File_0046cc20() { CloseHandles(); }
    // src: GUESS (confidence: low) [0x0046cc70]
    int CloseHandles();
    int m_ai04[3];
    FStringW m_kName;  // src: GUESS (confidence: low)
    int m_ai14[0x88];
};
// A file that is read.
// src: GUESS (confidence: low)
class Derived_0045a1c0 : public File_0046cc20
{
public:
    // src: GUESS (confidence: low) [0x0045a1c0]
    virtual ~Derived_0045a1c0();
    // src: GUESS (confidence: low) [0x00461ba0]
    void Close();
    int m_ai234[3];
};
// src: GUESS (confidence: low)
class Memory_00848600
{
public:
    virtual void* Allocate(unsigned int uiSize);
    virtual void Free(void* pBlock);
    char m_ac04[0x1000c];
};
// A file with its contents.
// src: GUESS (confidence: low)
class __declspec(align(16)) Contents_0058c340
{
public:
    // src: GUESS (confidence: low) [0x0045d6d0]
    explicit Contents_0058c340(const char* szFile);
    // src: GUESS (confidence: low)
    __forceinline ~Contents_0058c340() { Finish(); }
    // src: GUESS (confidence: low) [0x0045d780]
    int GetVal();
    // src: GUESS (confidence: low)
    __forceinline int GetValInPlace()
    {
        if (m_kFile.IsMapped())
            return m_kFile.GetMappedSize();
        return m_pcData ? ((int*)m_pcData)[-1] : 0;
    }
    // src: GUESS (confidence: low) [0x0045d820]
    void Finish();
    Memory_00848600 m_kMemory;  // src: GUESS (confidence: low)
    char* m_pcData;  // src: GUESS (confidence: low)
    Derived_0045a1c0 m_kFile;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e5d0]
String_00848600 Format_00848600(int iKind, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x008492b0]
void* LoadScene_00848600(int iSize, const void* pData, bool b2, bool* pbMapped, const char* szFile);
// src: GUESS (confidence: low)
class __declspec(novtable) Counted_008496d0
{
public:
    virtual void* Delete(int iHow);
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_008496d0 : public Counted_008496d0
{
public:
    // src: GUESS (confidence: low) [0x008496d0]
    Object_008496d0(int iSource);
    virtual void* Delete(int iHow);
    int m_ai08[3];
    bool m_b14;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Ref_00848600
{
public:
    // src: GUESS (confidence: low)
    __forceinline void operator=(Object_008496d0* pkObject)
    {
        if (m_pkObject != pkObject)
        {
            if (pkObject)
                ++pkObject->m_iCount;
            Object_008496d0* pkOld = m_pkObject;
            if (pkOld)
            {
                --pkOld->m_iCount;
                if (pkOld->m_iCount <= 0)
                    pkOld->Delete(1);
            }
            m_pkObject = pkObject;
        }
    }
    // src: GUESS (confidence: low)
    __forceinline Object_008496d0* operator->() const { return m_pkObject; }
    Object_008496d0* m_pkObject;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Log_00848600
{
public:
    // src: GUESS (confidence: low) [0x007da720]
    void Write(void* pUnused, const char* szText);
};
// src: GUESS (confidence: low)
class Class_008f41f0
{
public:
    // src: GUESS (confidence: low) [0x00859cc0]
    bool SetPtr(void* pFile, void* pFirst, void* pSecond);
    int m_ai00[3];
    Log_00848600* m_pkLog;  // src: GUESS (confidence: low)
    int m_ai10[2];
};
// src: GUESS (confidence: low)
class FileResource_00848600 : public Class_008f41f0
{
public:
    // src: GUESS (confidence: low) [0x00848600]
    bool Load(const char* szFile, void* pFirst, void* pSecond);
private:
    Ref_00848600 m_kFile;  // src: GUESS (confidence: low)
};

bool FileResource_00848600::Load(const char* szFile, void* pFirst, void* pSecond)
{
    if (!SetPtr((void*)szFile, pFirst, pSecond))
        return false;
    String_00848600 kPath;
    Buffer_00848600 kPathBuffer(kPath);
    kPath.Set(szFile);
    String_00848600 kName;
    Buffer_00848600 kNameBuffer(kName);
    kPath.GetExtension(&kName, '\\');
    Contents_0058c340 kFile(szFile);
    bool bMapped;
    const void* pData = kFile.m_pcData;
    void* pScene = LoadScene_00848600(kFile.GetValInPlace(), pData, true, &bMapped, szFile);
    if (!pScene)
    {
        m_pkLog->Write(pScene, Format_00848600(1, "Granny Scene file %s failed to load.", szFile).m_pszData);
        return false;
    }
    m_kFile = new (1, "..\\FGrannyFileResource.cpp", 0x23, 0x1b, 0) Object_008496d0((int)pScene);
    m_kFile->m_b14 = bMapped;
    kFile.GetVal();
    return true;
}
