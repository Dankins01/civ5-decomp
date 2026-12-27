// c5d-cflags: -/EHsc -/GL +/GS-
// Gives a script the text of the credits: the file in the player's language, or the one in the first language.
#include "Localization/StringDictionary.h"
// src: GUESS (confidence: low)
struct lua_State;
// src: LIB [0x0088961e]
extern "C" void lua_pushlstring(lua_State* pkState, const char* pcText, unsigned int uiLength);
// src: LIB [0x0088960c]
extern "C" int luaL_error(lua_State* pkState, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_0075de40(void* pBlock);
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0075de40();
// src: GUESS (confidence: low)
class Text_0075de40
{
public:
    struct Header
    {
        int m_iCapacity;
        int m_iLength;
        short m_s08;
        short m_sNoFree;
    };
    // src: GUESS (confidence: low)
    __forceinline Text_0075de40() { m_szText = (char*)GetInitData_0075de40() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~Text_0075de40()
    {
        Header* pBlock = (Header*)m_szText - 1;
        if (pBlock != 0 && pBlock != GetInitData_0075de40() && pBlock->m_sNoFree == 0)
            FStringFree_0075de40(pBlock);
        m_szText = 0;
        m_szText = (char*)GetInitData_0075de40() + 0x0c;
    }
    char* m_szText;
};
// src: GUESS (confidence: low)
class TextBuffer_0075de40
{
public:
    // src: GUESS (confidence: low) [0x00461890]
    TextBuffer_0075de40(Text_0075de40& kText);
    char m_ac[0x8c];
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0075de40(Text_0075de40& kText, const char* szFormat, ...);
// c5d-review: align(16) because the original lines its frame up on 16 bytes for this buffer.
// src: GUESS (confidence: low)
class __declspec(align(16)) FileMemory_0075de40
{
public:
    // src: GUESS (confidence: low)
    __forceinline FileMemory_0075de40() {}
    // src: GUESS (confidence: low) [0x0046cb40]
    virtual unsigned char* Allocate(unsigned int uiSize);
    // src: GUESS (confidence: low) [0x0046cbb0]
    virtual void Delete(unsigned char* pucFile);
    int m_ai04[3];
    unsigned char m_auc10[0x10000];
};
// src: GUESS (confidence: low)
class FileSystem_0075de40
{
public:
    // src: GUESS (confidence: low)
    virtual void Slot0();
    // src: GUESS (confidence: low)
    virtual void Slot1();
    // src: GUESS (confidence: low)
    virtual void Slot2();
    // src: GUESS (confidence: low)
    virtual void Slot3();
    // src: GUESS (confidence: low)
    virtual void Slot4();
    // src: GUESS (confidence: low)
    virtual int Load(const char* szFile, unsigned char** ppucFile, unsigned int* puiSize, int iFlags, FileMemory_0075de40* pkMemory);
};
// src: GUESS (confidence: low) [0x0047df40]
FileSystem_0075de40* GetFileSystem_0075de40();
// c5d-review: the texts are file-local arrays: the exe holds the file name twice for this one function (no string
// pooling), and named arrays give the copies names of their own.
// src: EXE [0x00998930]
static const char s_szOwnFile_0075de40[] = "CIV5Credits_%s.txt";
// src: EXE [0x00998944]
static const char s_szFirstFile_0075de40[] = "CIV5Credits_%s.txt";
// src: EXE [0x00998958]
static const char s_szError_0075de40[] = "Could not find credits file.";
// src: GUESS (confidence: low) [0x0075de40]
int Lua_GetCredits_0075de40(lua_State* pkState)
{
    const Localization::StringDictionary& kDictionary = Localization::GetStringDictionary();
    const unsigned int uiLanguage = kDictionary.GetCurrentLanguageIndex();
    Text_0075de40 kFile;
    TextBuffer_0075de40 kBuffer(kFile);
    Format_0075de40(kFile, s_szOwnFile_0075de40, kDictionary.GetLanguageType(uiLanguage));
    FileMemory_0075de40 kMemory;
    unsigned int uiSize = 0;
    unsigned char* pucFile = 0;
    if (GetFileSystem_0075de40()->Load(kFile.m_szText, &pucFile, &uiSize, 0, &kMemory) == 0 && pucFile != 0)
    {
        lua_pushlstring(pkState, (const char*)pucFile, uiSize);
        kMemory.Delete(pucFile);
    }
    else
    {
        Format_0075de40(kFile, s_szFirstFile_0075de40, kDictionary.GetLanguageType(0));
        if (GetFileSystem_0075de40()->Load(kFile.m_szText, &pucFile, &uiSize, 0, &kMemory) == 0 && pucFile != 0)
        {
            lua_pushlstring(pkState, (const char*)pucFile, uiSize);
            kMemory.Delete(pucFile);
        }
        else
            luaL_error(pkState, s_szError_0075de40);
    }
    return 1;
}
