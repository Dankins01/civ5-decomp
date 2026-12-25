// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Writes what the memory tracker knows about the scripts' memory to a file: every block, every call stack and the names
// of the pool tags.
#include <map>

void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct StringHeader_00765d50
{
    int m_iCapacity;
    int m_iLength;
    short m_s08;
    short m_sNoFree;
};
// src: GUESS (confidence: low)
class Text_00435220
{
public:
  
    __forceinline Text_00435220() { m_szText = (char*)GetInitData_00765d50() + 0x0c; }
  
    __forceinline ~Text_00435220()
    {
        StringHeader_00765d50* pBlock = (StringHeader_00765d50*)m_szText - 1;
        if (pBlock != 0 && pBlock != GetInitData_00765d50() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_szText = 0;
        m_szText = (char*)GetInitData_00765d50() + 0x0c;
    }
  
    __forceinline int GetLength() const { return ((const StringHeader_00765d50*)m_szText - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData_00765d50();

    char* m_szText;
};
// src: GUESS (confidence: low)
class FixedBuffer_00435220
{
public:
    // src: GUESS (confidence: low) [0x00435220]
    FixedBuffer_00435220(Text_00435220& strOwner);

private:
    int m_iSize;
    int m_iLength;
    short m_sReferences;
    short m_sNoFree;
    char m_acData[0x400];
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0042d1e0(Text_00435220& strText, const char* szFormat, ...);
// This source file's own name, passed along for the memory tracking.
// src: GUESS (confidence: low) [0x0045e0a0]
void* operator new(unsigned int uiSize, int iUnused, const char* szFile, int iLine, int iPool, int iSub);
// src: GUESS (confidence: low)
class File_0045a220
{
public:
    // src: GUESS (confidence: low) [0x0045a220]
    File_0045a220(const char* szFile, int iMode, int iFirst, int iSecond);
  
    virtual void Destroy(int bFree);
  
    virtual void V01();
  
    virtual void V02();
  
    virtual void V03();
  
    virtual void V04();
  
    virtual void V05();
  
    virtual void V06();
  
    virtual void V07();
  
    virtual void V08();
  
    virtual void V09();
  
    virtual bool IsOpen();
  
    virtual void V11();
  
    virtual void V12();
  
    virtual void V13();
  
    virtual void V14();
  
    virtual void V15();
  
    virtual void V16();
  
    virtual void V17();
  
    virtual void V18();
  
    virtual int Write(const void* pData, unsigned int uiSize);

    char m_ac004[0x23c];
};
// src: GUESS (confidence: low)
struct Block_00765d50
{
    unsigned int m_uiStack;
    int m_iTag;
};
// src: GUESS (confidence: low)
struct Stack_00765d50
{
    int m_i00;
    Text_00435220 m_strText;
};
// src: GUESS (confidence: low) [0x02c62e9c]
extern std::map<int, Block_00765d50> g_kBlocks_02c62e9c;
// src: GUESS (confidence: low) [0x02c62e90]
extern std::map<int, Stack_00765d50> g_kStacks_02c62e90;
// src: GUESS (confidence: low) [0x008648e0]
template <> void std::_Tree<std::_Tmap_traits<int, Block_00765d50, std::less<int>, std::allocator<std::pair<const int,
    Block_00765d50> >, false> >::const_iterator::_Inc();
// src: GUESS (confidence: low)
struct PoolTag_00765d50
{
    int m_iTag;
    const char* m_szName;
};
// src: GUESS (confidence: low) [0x00b2529c]
extern PoolTag_00765d50 g_akPoolTags_00b2529c[5];

// src: GUESS (confidence: low) [0x00765d50]
void WriteReport_00765d50(const char* szFile)
{
    if (szFile == 0 || strlen(szFile) == 0)
        return;
    File_0045a220* pFile = new (1, ".\\App\\LuaSupport\\cvLuaMemTrackerLibrary.cpp", 0x128, 2,
                                0) File_0045a220(szFile, 2, 0, 0);
    if (!pFile->IsOpen())
        return;
    Text_00435220 strText;
    FixedBuffer_00435220 kBuffer(strText);
    for (std::map<int, Block_00765d50>::iterator it = g_kBlocks_02c62e9c.begin(); it != g_kBlocks_02c62e9c.end(); ++it)
    {
        Format_0042d1e0(strText, "Alc: %08x, cstk 0x%08x, pl 0, tag %d\r\n", it->first, it->second.m_uiStack,
            it->second.m_iTag);
        pFile->Write(strText.m_szText, strText.GetLength());
    }
    for (std::map<int, Stack_00765d50>::iterator it = g_kStacks_02c62e90.begin(); it != g_kStacks_02c62e90.end(); ++it)
    {
        Format_0042d1e0(strText, "CallStackID: 0x%08x\r\n", it->first);
        pFile->Write(strText.m_szText, strText.GetLength());
        pFile->Write(it->second.m_strText.m_szText, it->second.m_strText.GetLength());
    }
    Format_0042d1e0(strText, "Pool: 0 Lua\r\n");
    pFile->Write(strText.m_szText, strText.GetLength());
    for (unsigned int ui = 0; ui < 5; ++ui)
    {
        Format_0042d1e0(strText, "PoolTag: %d %s\r\n", g_akPoolTags_00b2529c[ui].m_iTag,
                        g_akPoolTags_00b2529c[ui].m_szName);
        pFile->Write(strText.m_szText, strText.GetLength());
    }
    pFile->Destroy(1);
}
