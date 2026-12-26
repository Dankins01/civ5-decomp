// c5d-cflags: -/GL -/EHsc
// Checks that every file a mod names is there; a mod that misses one is switched off.
// src: GUESS (confidence: low)
struct Place_00625ab0
{
    __forceinline Place_00625ab0() {}

    void* m_pk;  // src: GUESS (confidence: low)
};
// The strings of a list.
// src: GUESS (confidence: low)
struct Strings_00625ab0
{
    // src: GUESS (confidence: low) [0x00506da0]
    Place_00625ab0 Erase(void* pkFirst, void* pkLast);
};

struct StringList_004b36e0
{
    __forceinline StringList_004b36e0() : m_pkFirst(0), m_pkLast(0), m_pkEnd(0) {}
    // src: GUESS (confidence: low) [0x0040d5b0]
    ~StringList_004b36e0();
    void Clear() { ((Strings_00625ab0*)this)->Erase(m_pkFirst, m_pkLast); }

    int m_i00;  // src: GUESS (confidence: low)
    void* m_pkFirst;  // src: GUESS (confidence: low)
    void* m_pkLast;  // src: GUESS (confidence: low)
    void* m_pkEnd;  // src: GUESS (confidence: low)
};

// This file's own copies of two strings that exist elsewhere, too.
// src: EXE [0x00968ad8]
extern const char g_szGameCore_00968ad8[];  // "GameCore"
// src: EXE [0x00968ae4]
extern const char g_szPaks_00968ae4[];  // "Paks"

struct Names_00622090;
// src: GUESS (confidence: low) [0x00622090]
bool FilesExist_00622090(const Names_00622090& kNames);

class Item_00625200
{
public:
    // src: GUESS (confidence: low) [0x00624860]
    int Query(int iFirst, int iSecond, int iThird, int iFourth, int iFifth, int iSixth);
};

class Panel_00621230
{
public:
    // src: GUESS (confidence: low) [0x00621230]
    bool Disable(unsigned int uiReason);
};

class Item_00625b60
{
public:
    // src: GUESS (confidence: low) [0x00625ab0]
    bool CheckFiles();

private:
    char m_ac00[0x44];
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
};

bool Item_00625b60::CheckFiles()
{
    bool bAll = false;
    StringList_004b36e0 kFiles;
    ((Item_00625200*)this)->Query((int)g_szGameCore_00968ad8, (int)&kFiles, 0, -1, 0, 0);
    if (FilesExist_00622090((const Names_00622090&)kFiles))
    {
        kFiles.Clear();
        ((Item_00625200*)this)->Query((int)g_szPaks_00968ae4, (int)&kFiles, 0, -1, 0, 0);
        if (FilesExist_00622090((const Names_00622090&)kFiles))
            bAll = true;
    }
    if (!bAll)
    {
        m_uiFlags |= 0x40;
        ((Panel_00621230*)this)->Disable(0xffffffff);
    }
    return bAll;
}
