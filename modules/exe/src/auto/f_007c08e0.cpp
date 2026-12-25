// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Constructor of a network message with four tables of 63 entries, two of numbers and two of texts, all of them empty.
#include <string>

// The source file's name, as this call has it.
// src: EXE [0x009bd464]
extern const char g_szFile_009bd464[];
// The source file's name, as this call has it.
// src: EXE [0x009bd4cc]
extern const char g_szFile_009bd4cc[];
// The source file's name, as this call has it.
// src: EXE [0x009bd4e8]
extern const char g_szFile_009bd4e8[];
// The source file's name, as this call has it.
// src: EXE [0x009bd504]
extern const char g_szFile_009bd504[];
// src: EXE [0x009bd029]
extern const char g_szEmpty_009bd029[];
// src: EXE [0x009bd02a]
extern const char g_szEmpty_009bd02a[];
// src: GUESS (confidence: medium) [0x0045e0a0]
void* __cdecl operator new[](unsigned int uiSize, int iAlign, const char* szFile, int iLine, int iPool, int iSub);
// The compiler's helper that runs a constructor for each element of an array.
// src: GUESS (confidence: low) [0x0040a770]
void __stdcall ArrayForEach_0056b480(char* pElements, int iSize, int iCount, void (__thiscall* pfn)(void*));
// The constructor of one text.
// src: GUESS (confidence: low) [0x00493010]
void __fastcall ConstructText_007c08e0(void* pText);

// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    // src: GUESS (confidence: low)
    virtual void Unused0();

    int m_ai04[11];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x009c017c vtable]
class Object_007c5440 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007c08e0]
    Object_007c5440();
    // src: GUESS (confidence: low)
    virtual void Unused0();

    int* m_piFirst;  // +0x30, src: GUESS (confidence: low)
    int* m_piSecond;  // src: GUESS (confidence: low)
    std::string m_strName;  // src: GUESS (confidence: low)
    std::string* m_pstrFirst;  // +0x54, src: GUESS (confidence: low)
    std::string* m_pstrSecond;  // src: GUESS (confidence: low)
};
// Makes the constructors run for a new array of texts, whose number stands in front of them.
__forceinline std::string* MakeTexts_007c08e0(void* pBlock)
{
    if (pBlock)
    {
        std::string* pTexts = (std::string*)((int*)pBlock + 1);
        *(int*)pBlock = 63;
        ArrayForEach_0056b480((char*)pTexts, sizeof(std::string), 63,
                              (void (__thiscall*)(void*))ConstructText_007c08e0);
        return pTexts;
    }
    return 0;
}
Object_007c5440::Object_007c5440()
    : Unk_00b859ac(7), m_piFirst(0), m_piSecond(0), m_pstrFirst(0), m_pstrSecond(0)
{
    m_piFirst = new (1, g_szFile_009bd464, 0x500, 0x29, 0) int[63];
    m_piSecond = new (1, g_szFile_009bd4cc, 0x501, 0x29, 0) int[63];
    m_pstrFirst = MakeTexts_007c08e0(operator new[](63 * sizeof(std::string) + 4, 1, g_szFile_009bd4e8, 0x502, 0x29,
                                                    0));
    m_pstrSecond = MakeTexts_007c08e0(operator new[](63 * sizeof(std::string) + 4, 1, g_szFile_009bd504, 0x503, 0x29,
                                                     0));
    for (int i = 0; i < 63; ++i)
    {
        m_piFirst[i] = -1;
        m_piSecond[i] = -1;
        m_pstrFirst[i].assign(g_szEmpty_009bd029);
        m_pstrSecond[i].assign(g_szEmpty_009bd02a);
    }
}
