// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Makes the databases with the texts of the base game and of every DLC that brings some.
#include <string>

// src: EXE [0x00946740]
extern const char g_szBasegame_00946740[];
// src: GUESS (confidence: low)
class Path_004b36e0
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_004b36e0();
    char m_ac00[0x218];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004d6d90]
Path_004b36e0 MakePath_004b36e0(const char* szPath);
// Paths of files, as a std::vector holds them.
// src: GUESS (confidence: low)
class PathList_004b2e50
{
public:
    // src: GUESS (confidence: low)
    __forceinline PathList_004b2e50() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    // src: GUESS (confidence: low) [0x004a6670]
    ~PathList_004b2e50();
    // src: GUESS (confidence: low) [0x004a6730]
    void reserve(unsigned int uiCount);
    // src: GUESS (confidence: low) [0x004a6b10]
    void push_back(const Path_004b36e0& kPath);
    int m_i00;  // src: GUESS (confidence: low)
    Path_004b36e0* m_pFirst;  // src: GUESS (confidence: low)
    Path_004b36e0* m_pLast;  // src: GUESS (confidence: low)
    Path_004b36e0* m_pEnd;  // src: GUESS (confidence: low)
};
// Strings, as a std::vector holds them.
// src: GUESS (confidence: low)
class StringList_004b36e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline StringList_004b36e0() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    // src: GUESS (confidence: low) [0x0040d5b0]
    ~StringList_004b36e0();
    int m_i00;  // src: GUESS (confidence: low)
    std::string* m_pFirst;  // src: GUESS (confidence: low)
    std::string* m_pLast;  // src: GUESS (confidence: low)
    std::string* m_pEnd;  // src: GUESS (confidence: low)
};
// Measures the time of a block.
// src: GUESS (confidence: low)
class Timer_004a5ad0
{
public:
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_004a5ad0(const char* szName, int iFlags);
    // src: GUESS (confidence: low) [0x004d7080]
    ~Timer_004a5ad0();
    char m_ac00[0x120];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Item_00625200
{
public:
    // src: GUESS (confidence: low) [0x00624860]
    int Query(int iFirst, int iSecond, int iThird, int iFourth, int iFifth, int iSixth);
    // src: GUESS (confidence: low)
    __forceinline bool IsActive() const { return ((m_uiFlags >> 2) & 1) != 0; }
    int m_i00;  // src: GUESS (confidence: low)
    const char* m_szName;  // src: GUESS (confidence: low)
    char m_ac08[0x3c];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00621850]
unsigned int GetItemCount_00621850();
// src: GUESS (confidence: low) [0x00621860]
void* GetItem_004f8ce0(unsigned int uiItem);

// src: GUESS (confidence: low)
class TextDatabase_004b33d0
{
public:
    // src: GUESS (confidence: low) [0x004b36e0]
    bool GenerateAll();
    // src: GUESS (confidence: low) [0x004b2e50]
    bool FindNewTextFiles(PathList_004b2e50& kFiles);
    // src: GUESS (confidence: low) [0x004b3080]
    bool GenerateBase(const char* szName, PathList_004b2e50& kFiles);
    // src: GUESS (confidence: low) [0x004b33d0]
    bool Generate(const char* szName, PathList_004b2e50& kFiles);
};

bool TextDatabase_004b33d0::GenerateAll()
{
    PathList_004b2e50 kFiles;
    if (!FindNewTextFiles(kFiles))
        return false;
    {
        Timer_004a5ad0 kTimer("Generate BaseGame Loc Database.", 0);
        if (!GenerateBase(g_szBasegame_00946740, kFiles))
            return false;
    }
    Timer_004a5ad0 kTimer("Generate DLC Loc Databases.", 0);
    for (unsigned int ui = 0; ui < GetItemCount_00621850(); ++ui)
    {
        Item_00625200* pItem = static_cast<Item_00625200*>(GetItem_004f8ce0(ui));
        if (pItem != 0 && pItem->IsActive())
        {
            StringList_004b36e0 kNames;
            PathList_004b2e50 kPackageFiles;
            unsigned int uiNames;
            {
                Timer_004a5ad0 kQueryTimer("Get Package Files", 0);
                uiNames = pItem->Query(reinterpret_cast<int>("TextData"), reinterpret_cast<int>(&kNames), 9, -1, 0, 0);
            }
            if (uiNames > 0)
            {
                kPackageFiles.reserve(kNames.m_pLast - kNames.m_pFirst);
                {
                for (const std::string* it = kNames.m_pFirst; it != kNames.m_pLast; ++it)
                    kPackageFiles.push_back(MakePath_004b36e0(it->c_str()));
                }
                {
                    Timer_004a5ad0 kPackageTimer("Generate Specific DLC Database", 0);
                    const char* szName = pItem->m_szName;
                    if (!Generate(szName, kPackageFiles))
                        return false;
                }
            }
        }
    }
    return true;
}
