// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Loads the textures of a field of a content record: for each of the three names wanted, the texture that the record
// has under it.
#include <string.h>

void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct StringHeader_0065fee0
{
    int m_iCapacity;
    int m_iLength;
    short m_s08;
    short m_sNoFree;
};
// src: GUESS (confidence: low)
class Text_00423ec0
{
public:
  
    __forceinline Text_00423ec0() { m_szText = (char*)GetInitData_0065fee0() + 0x0c; }
  
    __forceinline ~Text_00423ec0()
    {
        StringHeader_0065fee0* pBlock = (StringHeader_0065fee0*)m_szText - 1;
        if (pBlock != 0 && pBlock != GetInitData_0065fee0() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_szText = 0;
        m_szText = (char*)GetInitData_0065fee0() + 0x0c;
    }
  
    __forceinline int GetLength() const { return ((const StringHeader_0065fee0*)m_szText - 1)->m_iLength; }
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData_0065fee0();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low) [0x0045eee0]
    void GetFileName(Text_00423ec0& strName, char cSeparator) const;
  
    __forceinline void SetText(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }

    char* m_szText;
};
// src: GUESS (confidence: low)
class FixedBuffer_00423ec0
{
public:
    // src: GUESS (confidence: low) [0x00423ec0]
    FixedBuffer_00423ec0(Text_00423ec0& strOwner);

private:
    int m_iSize;
    int m_iLength;
    short m_sReferences;
    short m_sNoFree;
    char m_acData[0x100];
};
// src: GUESS (confidence: low)
struct Source_0065fee0
{
    char m_ac00[0xc];
    const char** m_pszFile;
};
// src: GUESS (confidence: low)
struct Entry_0065fee0
{
    const char* m_szName;
    Source_0065fee0* m_pSource;
};
// src: GUESS (confidence: low)
struct Field_0065fee0
{
    const char* m_szName;
    int m_iEntries;
    Entry_0065fee0* m_pkEntries;
};
// src: GUESS (confidence: low)
struct Type_0065fee0
{
    char m_ac00[0x14];
    unsigned int m_uiFields;
    Field_0065fee0** m_ppFields;
};
// src: GUESS (confidence: low) [0x00920150]
Type_0065fee0* GetType_0065fee0(void* pObject);
// src: GUESS (confidence: low) [0x008477c0]
void* LoadContent_008477c0(const char* szName, int iFlags, int iUnused);
// src: GUESS (confidence: low)
struct Names_0065fee0
{
    int m_i00;
    char m_aacNames[3][0x80];
};
// src: GUESS (confidence: low)
class Setter_00660120
{
public:
    // src: GUESS (confidence: low) [0x0065fee0]
    bool LoadTextures(void* pObject, unsigned int uiField, const Names_0065fee0* pkNames, void** ppTextures);
};
bool Setter_00660120::LoadTextures(void* pObject, unsigned int uiField, const Names_0065fee0* pkNames,
                                   void** ppTextures)
{
    Text_00423ec0 strPath;
    FixedBuffer_00423ec0 kPath(strPath);
    Text_00423ec0 strName;
    FixedBuffer_00423ec0 kName(strName);
    Type_0065fee0* pType = GetType_0065fee0(pObject);
    if (pType == 0)
        return false;
    if (!(pType->m_uiFields > uiField))
        return false;
    Field_0065fee0* pField = pType->m_ppFields[uiField];
    ppTextures[0] = 0;
    ppTextures[1] = 0;
    ppTextures[2] = 0;
    for (int i = 0; i < pField->m_iEntries; ++i)
    {
        strPath.SetText(*pField->m_pkEntries[i].m_pSource->m_pszFile);
        strPath.GetFileName(strName, '\\');
        const char* szEntry = pField->m_pkEntries[i].m_szName;
        for (int iName = 0; iName < 3; ++iName)
        {
            if (strcmp(pkNames->m_aacNames[iName], szEntry) == 0)
            {
                ppTextures[iName] = LoadContent_008477c0(strName.m_szText, 0x20000, 0);
                break;
            }
        }
    }
    return true;
}
