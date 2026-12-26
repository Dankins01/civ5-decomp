// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Finds the file of the game's rules in the packages that were bought, the newest first; false if none has one.
#include <string>
#include <vector>

// src: EXE [0x009ab03c]
extern const char g_szGamecore_009ab03c[];
// src: GUESS (confidence: low)
struct StringHeader_007b1f10
{
    int m_iRoom;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class Text_0045da80
{
public:
    __forceinline Text_0045da80() { m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c; }
    __forceinline void Reset()
    {
        StringHeader_007b1f10* pkHeader = (StringHeader_007b1f10*)m_szText - 1;
        if (pkHeader != 0 && pkHeader != SaveString_007975e0::GetInitData() && pkHeader->m_sNoFree == 0)
            FStringFree(pkHeader);
        m_szText = 0;
        m_szText = (char*)SaveString_007975e0::GetInitData() + 0x0c;
    }
    __forceinline ~Text_0045da80() { Reset(); }
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedBuffer_0045da80
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    FixedBuffer_0045da80(Text_0045da80& strOwner);
    int m_ai00[3];  // src: GUESS (confidence: low)
    char m_acText[0x104];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_007b18e0
{
    std::string m_s;  // src: GUESS (confidence: low)
};
// src: LIB [0x007b18e0]
template <> void std::vector<Elem_007b18e0>::reserve(size_type);
// src: GUESS (confidence: low)
class StringList_004b36e0
{
public:
    __forceinline explicit StringList_004b36e0(unsigned int uiRoom) : m_pkFirst(0), m_pkLast(0),
        m_pkEnd(0) { reinterpret_cast<std::vector<Elem_007b18e0>*>(this)->reserve(uiRoom); }
    // src: GUESS (confidence: low) [0x0040d5b0]
    ~StringList_004b36e0();
    __forceinline int GetSize() const { return m_pkLast - m_pkFirst; }
    int m_i00;  // src: GUESS (confidence: low)
    Elem_007b18e0* m_pkFirst;  // src: GUESS (confidence: low)
    Elem_007b18e0* m_pkLast;  // src: GUESS (confidence: low)
    Elem_007b18e0* m_pkEnd;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Item_00625200
{
public:
    // src: GUESS (confidence: low) [0x00624860]
    int Query(int iFirst, int iSecond, int iThird, int iFourth, int iFifth, int iSixth);
};
// src: GUESS (confidence: low)
class Path_00621d80
{
public:
    // src: GUESS (confidence: low) [0x00621d80]
    void GetPathBeside(const char* szPath, class String_00621d80* pkResult) const;
};
// src: GUESS (confidence: low) [0x00621850]
unsigned int GetItemCount_00621850();
// src: GUESS (confidence: low) [0x00621860]
void* GetItem_004f8ce0(unsigned int uiItem);
// src: GUESS (confidence: low) [0x0046d930]
bool IsBareFileName_0046d930(const char* szFile);
// src: GUESS (confidence: low)
struct Record_004d6980
{
    // src: GUESS (confidence: low) [0x004d69e0]
    Record_004d6980& operator=(const Record_004d6980& kOther);
};
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    Path_004b2050(const Path_004b2050& kPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b2050();
    int m_ai000[0x86];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6d90]
Path_004b2050 MakePath_004b2050(const char* szPath);
// src: GUESS (confidence: low)
class Rules_007b1f10
{
public:
    // src: GUESS (confidence: low) [0x007b1f10]
    bool Find(Record_004d6980* pkResult);
};

bool Rules_007b1f10::Find(Record_004d6980* pkResult)
{
    StringList_004b36e0 kFiles(1);
    for (unsigned int uiItem = GetItemCount_00621850(); uiItem != 0; )
    {
        --uiItem;
        void* pkItem = GetItem_004f8ce0(uiItem);
        ((Item_00625200*)pkItem)->Query((int)g_szGamecore_009ab03c, (int)&kFiles, 0, -1, 0, 0);
        if (kFiles.GetSize() != 0)
        {
            if (IsBareFileName_0046d930(kFiles.m_pkFirst->m_s.c_str()))
            {
                Text_0045da80 strPath;
                FixedBuffer_0045da80 kBuffer(strPath);
                ((Path_00621d80*)pkItem)->GetPathBeside(kFiles.m_pkFirst->m_s.c_str(), (String_00621d80*)&strPath);
                kFiles.m_pkFirst->m_s = strPath.m_szText;
            }
            break;
        }
    }
    if (kFiles.GetSize() != 0)
    {
        *pkResult = (const Record_004d6980&)MakePath_004b2050(kFiles.m_pkFirst->m_s.c_str());
        return true;
    }
    return false;
}
