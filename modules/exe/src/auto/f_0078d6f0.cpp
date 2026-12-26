// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Starts the sounds of the map's screen: empties its tables, reads the files that say which sound goes with what, starts the
// two that are always there, and signs up for the messages.
#include <list>
#include <string>

// src: EXE [0x009a3b48]
extern const char g_szGameAdvisorSpeech_009a3b48[];
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class XmlDocument_004fed30
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_004fed30();
    // src: GUESS (confidence: low) [0x00479830]
    XmlDocument_004fed30(const XmlDocument_004fed30& kOther);
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlDocument_004fed30();
    void* m_ap[3];  // src: GUESS (confidence: low)
};
// Gives the list's protected node type a public name.
// src: GUESS (confidence: low)
struct ListNode_0078d6f0 : std::_List_nod<XmlDocument_004fed30, std::allocator<XmlDocument_004fed30> >
{
    typedef _Node Node;
};
template <> inline void std::allocator<ListNode_0078d6f0::Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// src: GUESS (confidence: low)
typedef std::list<XmlDocument_004fed30> Documents_0078d6f0;
// src: GUESS (confidence: low)
class StringList_004b36e0
{
public:
    // src: GUESS (confidence: low) [0x0040cf80]
    void push_back(const std::string& kText);
    // src: GUESS (confidence: low) [0x0040d5b0]
    void Release();
    __forceinline void Init()
    {
        m_pkFirst = 0;
        m_pkLast = 0;
        m_pkEnd = 0;
    }
    __forceinline void Clear()
    {
        if (m_pkFirst != 0)
        {
            std::string* pkLast = m_pkLast;
            for (std::string* pk = m_pkFirst; pk != pkLast; ++pk)
                pk->~basic_string();
            FStringFree(m_pkFirst);
        }
    }
    void* m_pvProxy;  // src: GUESS (confidence: low)
    std::string* m_pkFirst;  // src: GUESS (confidence: low)
    std::string* m_pkLast;  // src: GUESS (confidence: low)
    std::string* m_pkEnd;  // src: GUESS (confidence: low)
};
// Gives the names of the files back at the end.
// src: GUESS (confidence: low)
class FilesGuard_0078d6f0
{
public:
    __forceinline explicit FilesGuard_0078d6f0(StringList_004b36e0& kFiles) : m_kFiles(kFiles), m_bAll(false) {}
    __forceinline ~FilesGuard_0078d6f0()
    {
        if (m_bAll)
            m_kFiles.Clear();
        else
            m_kFiles.Release();
    }
    StringList_004b36e0& m_kFiles;  // src: GUESS (confidence: low)
    bool m_bAll;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00625240]
void CollectStringList_004b36e0(const char* szType, class FileNames_00626ac0* pkFiles, int iA, int iB, int iC);
// src: GUESS (confidence: low) [0x00626ac0]
int LoadDocuments_00626ac0(const class FileNames_00626ac0& kFiles, class DocumentList_00626ac0* pkDocuments);
namespace Database
{
class Connection;
// src: SDK
class Results
{
public:
    // src: SDK
    __declspec(dllimport) Results(const char* szName = 0);
    // src: SDK
    __declspec(dllimport) virtual ~Results();
    // src: SDK
    __declspec(dllimport) static void* operator new(unsigned int uiSize);
    char m_ac04[0x3c];  // src: GUESS (confidence: low)
};
// src: SDK
class __declspec(dllimport) Connection
{
public:
    // src: SDK
    bool Execute(Results& kResults, const char* szCommand, int iLength = -1) const;
    int m_i00;  // src: GUESS (confidence: low)
};
}
// src: GUESS (confidence: low)
struct Pair_0078d6f0
{
    Pair_0078d6f0() : m_iKey(-1), m_iValue(0) {}
    int m_iKey;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_007871b0;
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
};
// src: SDK
template <class T, bool bPODType, unsigned int nPoolType, unsigned int nPoolTag, class Allocator> class FFastVector
{
public:
    // src: SDK [0x007871b0]
    void GrowSize(unsigned int uiFit);
};
// src: GUESS (confidence: low)
typedef FFastVector<Elem_007871b0, true, 12, 0, BaseVector<Elem_007871b0,
    true>::FDefaultFastVectorAllocator> Vector_007871b0;
// src: GUESS (confidence: low)
class PairVector_0078d6f0
{
public:
    __forceinline void SetSize(unsigned int uiSize)
    {
        if (m_uiCurrMaxSize < uiSize)
            reinterpret_cast<Vector_007871b0*>(this)->GrowSize(uiSize);
        m_uiCurrSize = uiSize < m_uiCurrMaxSize ? uiSize : m_uiCurrMaxSize;
    }
    __forceinline Pair_0078d6f0& operator[](unsigned int uiIndex) { return m_pData[uiIndex]; }
    Pair_0078d6f0* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;  // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sounds_00789910
{
public:
    // src: GUESS (confidence: low) [0x00789910]
    void LoadEventSounds();
};
// src: GUESS (confidence: low)
class Sounds_00789ac0
{
public:
    // src: GUESS (confidence: low) [0x00789ac0]
    void LoadAdvisorSounds();
};
// src: GUESS (confidence: low)
struct List_00789c70
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sounds_00789c70
{
public:
    // src: GUESS (confidence: low) [0x00789c70]
    void LoadCityStateSounds(const List_00789c70* pDocuments);
};
// src: GUESS (confidence: low)
class Panel_0078cbb0
{
public:
    // src: GUESS (confidence: low) [0x0078cbb0]
    void SignUp();
};
// src: GUESS (confidence: low)
class Device_00785670
{
public:
    // src: GUESS (confidence: low) [0x00841a80]
    int Play(int iKind, const char* szName, int iA, int iB);
};
// src: GUESS (confidence: low) [0x05de5df4]
extern Device_00785670* g_pkDevice_0078d6f0;
// src: GUESS (confidence: low)
class Category_0084a090
{
public:
    // src: GUESS (confidence: low) [0x0087e340]
    void SetVolume(float fVolume);
};
// src: GUESS (confidence: low)
class AudioManager_0086e740
{
public:
    // src: GUESS (confidence: low) [0x0086e740]
    int GetAudioTagIndex(int iKind, const char* szName, int iFlags, bool bQuiet);
    // src: GUESS (confidence: low) [0x0086cb30]
    Category_0084a090* GetEntry(int iIndex);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern AudioManager_0086e740* g_pkManager_0078d6f0;
// src: GUESS (confidence: low) [0x00b4f5f6]
extern bool g_bNoAdvisorSpeech_00b4f5f6;
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_ac0000[0x944];  // src: GUESS (confidence: low)
    Database::Connection m_kDatabase;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;
// src: GUESS (confidence: low)
class Player_0078f4b0
{
public:
    // src: GUESS (confidence: low) [0x0078f620]
    void Start();
    char m_ac00[0x4c];  // src: GUESS (confidence: low)
    bool m_b4c;  // src: GUESS (confidence: low)
    bool m_b4d;  // src: GUESS (confidence: low)
    bool m_b4e;  // src: GUESS (confidence: low)
    char m_c4f;  // src: GUESS (confidence: low)
    int m_i50;  // src: GUESS (confidence: low)
    char m_ac54[0x894];  // src: GUESS (confidence: low)
    int m_ai8e8[5];  // src: GUESS (confidence: low)
    char m_ac8fc[0x10];  // src: GUESS (confidence: low)
    int m_iFog;  // src: GUESS (confidence: low)
    int m_iRiver;  // src: GUESS (confidence: low)
    int m_i914;  // src: GUESS (confidence: low)
    int m_i918;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PosterB_0078fac0
{
public:
    // src: GUESS (confidence: low) [0x0078d6f0]
    void Start();
    // src: GUESS (confidence: low) [0x0078b170]
    void LoadAmbience();
    // src: GUESS (confidence: low) [0x0078bc30]
    void LoadUnitSounds();
    int m_i000;  // src: GUESS (confidence: low)
    Player_0078f4b0 m_kPlayer;  // src: GUESS (confidence: low)
    PairVector_0078d6f0 m_kPairs;  // src: GUESS (confidence: low)
    char m_ac92c[0x40];  // src: GUESS (confidence: low)
    int m_i96c;  // src: GUESS (confidence: low)
    char m_c970;  // src: GUESS (confidence: low)
    bool m_b971;  // src: GUESS (confidence: low)
    char m_ac972[0x106];  // src: GUESS (confidence: low)
    int m_ia78;  // src: GUESS (confidence: low)
    int m_ia7c;  // src: GUESS (confidence: low)
    float m_fa80;  // src: GUESS (confidence: low)
    Database::Results* m_pkResults;  // src: GUESS (confidence: low)
    char m_aca88[0x38];  // src: GUESS (confidence: low)
    int m_iac0;  // src: GUESS (confidence: low)
    int m_iac4;  // src: GUESS (confidence: low)
    int m_iac8;  // src: GUESS (confidence: low)
};

void PosterB_0078fac0::Start()
{
    m_kPlayer.m_i50 = 0;
    m_kPlayer.m_b4c = true;
    m_kPlayer.m_b4d = true;
    m_iac4 = 0;
    for (int i = 5; i-- != 0;)
        m_kPlayer.m_ai8e8[i] = -1;
    m_kPairs.SetSize(0x100);
    for (int i = 0; i < 0x100; ++i)
    {
        m_kPairs[i].m_iKey = -1;
        m_kPairs[i].m_iValue = 0;
    }
    m_iac0 = -1;
    StringList_004b36e0 kFiles;
    FilesGuard_0078d6f0 kGuard(kFiles);
    kFiles.Init();
    kFiles.push_back("Assets\\Sounds\\MinorCivSounds.xml");
    CollectStringList_004b36e0("AudioGameData", (FileNames_00626ac0*)&kFiles, 1, 0, -1);
    Documents_0078d6f0 kDocuments;
    LoadDocuments_00626ac0((const FileNames_00626ac0&)kFiles, (DocumentList_00626ac0*)&kDocuments);
    ((Sounds_00789910*)this)->LoadEventSounds();
    ((Sounds_00789ac0*)this)->LoadAdvisorSounds();
    LoadAmbience();
    LoadUnitSounds();
    ((Sounds_00789c70*)this)->LoadCityStateSounds((const List_00789c70*)&kDocuments);
    m_kPlayer.m_iFog = g_pkDevice_0078d6f0->Play(5, "ASSS_AMBIENCE_FOG_OF_WAR", 3, 0);
    m_kPlayer.m_iRiver = g_pkDevice_0078d6f0->Play(5, "ASSS_AMBIENCE_RIVER", 3, 0);
    m_kPlayer.m_b4e = false;
    ((Panel_0078cbb0*)this)->SignUp();
    m_kPlayer.m_i914 = -1;
    m_fa80 = -1.0f;
    m_ia7c = -1;
    m_i96c = -1;
    m_ia78 = -1;
    m_b971 = false;
    Database::Connection& kDatabase = g_pEngineOwner_0076c1c0->m_kDatabase;
    m_pkResults = new Database::Results(0);
    if (!kDatabase.Execute(*m_pkResults, "select * from UnitGameplay2DScripts where UnitType = ? limit 1", -1))
    {
        delete m_pkResults;
        m_pkResults = 0;
    }
    m_iac8 = -1;
    if (g_bNoAdvisorSpeech_00b4f5f6)
    {
        Category_0084a090* pkCategory = g_pkManager_0078d6f0->GetEntry(g_pkManager_0078d6f0->GetAudioTagIndex(2,
                g_szGameAdvisorSpeech_009a3b48, 0, false));
        if (!pkCategory)
            return;
        pkCategory->SetVolume(0.0f);
    }
    m_kPlayer.Start();
    kGuard.m_bAll = true;
}
