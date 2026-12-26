// c5d-cflags: -/EHsc -/GL -/GS +/GS-
// Loads the game that was saved with the quick save, unless a mod doesn't allow that.

// src: EXE [0x009a71b4]
extern const char g_sz1_009a71b4[];
// src: EXE [0x009a73d0]
extern const char g_szQuicksave_009a73d0[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);
// src: GUESS (confidence: low)
class Folders_004964f0
{
public:
    // src: GUESS (confidence: low) [0x00477420]
    const wchar_t* GetFolder(int iFolder);
};
// src: GUESS (confidence: low)
class ModsDatabase_00408ff0
{
public:
    // src: GUESS (confidence: low) [0x00408ff0]
    bool HasActivatedModProperty(const char* szName, const char* szValue);
    // src: GUESS (confidence: low) [0x007aeb90]
    bool AnyActiveModAffectsSavedGames();
};
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac0000[0x30];  // src: GUESS (confidence: low)
    Folders_004964f0 m_kFolders;  // src: GUESS (confidence: low)
    char m_acMore[0xabc - 0x31];  // src: GUESS (confidence: low)
    ModsDatabase_00408ff0 m_kMods;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class Game_0079a150
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c0();
    // src: GUESS (confidence: low)
    virtual bool __stdcall IsNetworkGame();
};
// src: GUESS (confidence: low)
class Localizer_0079a150
{
public:
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused000();
    // src: GUESS (confidence: low)
    virtual unsigned int __stdcall Release();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused008();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused00c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused010();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused014();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused018();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused01c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused020();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused024();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused028();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused02c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused030();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused034();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused038();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused03c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused040();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused044();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused048();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused04c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused050();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused054();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused058();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused05c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused060();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused064();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused068();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused06c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused070();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused074();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused078();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused07c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused080();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused084();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused088();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused08c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused090();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused094();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused098();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused09c();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0a8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ac();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0b8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0bc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0c8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0cc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0d8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0dc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0e8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0ec();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f0();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f4();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0f8();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused0fc();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused100();
    // src: GUESS (confidence: low)
    virtual void __stdcall Unused104();
    // src: GUESS (confidence: low)
    virtual void __stdcall GetText(char* szOut, int iSize, const char* szKey, bool bPlain);
};
// What the game's libraries hand out: whoever takes it over empties it.
template <class T>
// src: GUESS (confidence: low)
class Lent_0079a150
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Lent_0079a150()
    {
        if (m_pk)
            m_pk->Release();
    }
    // src: GUESS (confidence: low)
    __forceinline T* Take()
    {
        T* pk = m_pk;
        m_pk = 0;
        return pk;
    }
    // src: GUESS (confidence: low)
    __forceinline T* operator->() const { return m_pk; }

    T* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Holder_0079a150
{
public:
    // src: GUESS (confidence: low)
    __forceinline Holder_0079a150(const Lent_0079a150<Game_0079a150>& k)
        : m_pk(const_cast<Lent_0079a150<Game_0079a150>&>(k).Take()) {}
    // src: GUESS (confidence: low)
    __forceinline ~Holder_0079a150() { m_pk->Release(); }
    // src: GUESS (confidence: low)
    __forceinline Game_0079a150* operator->() const { return m_pk; }

    Game_0079a150* m_pk;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7f30]
Lent_0079a150<Game_0079a150> CreateGame_0079a150();
// src: GUESS (confidence: low) [0x006c7ea0]
Lent_0079a150<Localizer_0079a150> CreateLocalizer_0079a150();
// src: GUESS (confidence: low)
struct Path_004acae0
{
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
};
// src: GUESS (confidence: low)
class Path_0079a150
{
public:
    // src: GUESS (confidence: low) [0x004d6e50]
    Path_0079a150(const wchar_t* wszPath);
    // src: GUESS (confidence: low) [0x00496290]
    ~Path_0079a150();
    // src: GUESS (confidence: low) [0x004d6ec0]
    void Append(const wchar_t* wszPath);
    char m_ac000[0x218];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class WideString_0079a150
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iSize;  // src: GUESS (confidence: low)
        int m_iLength;  // src: GUESS (confidence: low)
        short m_s08;  // src: GUESS (confidence: low)
        short m_sNoFree;  // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline WideString_0079a150() : m_wszText((wchar_t*)(GetInitData() + 1)) {}
    // src: GUESS (confidence: low)
    __forceinline ~WideString_0079a150()
    {
        Header* pBlock = (Header*)m_wszText - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_wszText = (wchar_t*)(GetInitData() + 1);
    }
    // src: GUESS (confidence: low) [0x004605d0]
    static Header* GetInitData();
    // src: GUESS (confidence: low) [0x00461610]
    void SetUTF8(const char* szText);
    // src: GUESS (confidence: low) [0x00461930]
    void Append(const wchar_t* wszText);
    wchar_t* m_wszText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004a4a70]
const wchar_t* GetSaveFileExtension();
// src: GUESS (confidence: low) [0x00462190]
bool FileExists_00462190(const wchar_t* wszPath);
// src: GUESS (confidence: low)
class Reader_0079aaf0
{
public:
    // src: GUESS (confidence: low) [0x00484f20]
    Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484fa0]
    ~Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484d40]
    bool Open(const wchar_t* wszPath, int iMode, int iShare, int iFlags);
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SaveHeader_007b67e0
{
public:
    // src: GUESS (confidence: low) [0x00797b00]
    SaveHeader_007b67e0();
    // src: GUESS (confidence: low) [0x00797c70]
    ~SaveHeader_007b67e0();
    // src: GUESS (confidence: low) [0x007992e0]
    bool Read(Reader_0079aaf0& kReader);
    int m_ai00[33];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class QuickLoad_0079a150
{
public:
    // src: GUESS (confidence: low) [0x0079a150]
    void Load();
    // src: GUESS (confidence: low) [0x00799bd0]
    void SendSave(Path_0079a150& kPath, bool bUnknown);
};

void QuickLoad_0079a150::Load()
{
    ModsDatabase_00408ff0& kMods = g_pEngineOwner_0076c1c0->m_kMods;
    if (!kMods.HasActivatedModProperty("DisableQuickLoad", g_sz1_009a71b4))
    {
        Holder_0079a150 pGame(CreateGame_0079a150());
        if (!pGame->IsNetworkGame())
        {
            const int bMods = g_pEngineOwner_0076c1c0->m_kMods.AnyActiveModAffectsSavedGames() ? 17 : 8;
            Folders_004964f0& kFolders = g_pEngineOwner_0076c1c0->m_kFolders;
            Path_0079a150 kPath(kFolders.GetFolder(bMods));
            char szName[512] = {0};
            CreateLocalizer_0079a150()->GetText(szName, 512, g_szQuicksave_009a73d0, true);
            WideString_0079a150 wstrFile;
            wstrFile.SetUTF8(szName);
            wstrFile.Append(GetSaveFileExtension());
            kPath.Append(wstrFile.m_wszText);
            if (FileExists_00462190(((Path_004acae0&)kPath).c_str()))
            {
                bool bValid = false;
                Reader_0079aaf0 kFile;
                if (kFile.Open(((Path_004acae0&)kPath).c_str(), 1, 0, 0))
                {
                    {
                        SaveHeader_007b67e0 kHeader;
                        if (kHeader.Read(kFile))
                            bValid = true;
                    }
                    if (bValid)
                        SendSave(kPath, false);
                }
            }
        }
    }
}
