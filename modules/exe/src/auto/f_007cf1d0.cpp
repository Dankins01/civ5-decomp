// c5d-cflags: -/EHsc -/GL
// The message that carries a saved game to the other players: reads the file, from Steam's remote storage or from the disk.
#include <vector>
// The memory comes from the engine's heap. Built elsewhere, so only declared here.
// src: LIB
template <> void std::vector<unsigned char>::_Xlen();
// src: LIB [0x007ce700]
template <> void std::vector<unsigned char>::reserve(size_type);
// src: LIB [0x007ce780]
template <> void std::vector<unsigned char>::resize(size_type, unsigned char);
// src: LIB [0x0044a7c0]
template <> void std::vector<unsigned char>::_Insert_n(const_iterator, size_type, const unsigned char&);
// src: SDK
class ISteamRemoteStorage
{
public:
    virtual void Func00();
    virtual int FileRead(const char* szFile, void* pData, int iSize);
    virtual void Func008();
    virtual void Func00c();
    virtual void Func010();
    virtual void Func014();
    virtual bool FileExists(const char* szFile);
    virtual void Func01c();
    virtual int GetFileSize(const char* szFile);
};
// src: SDK
extern "C" __declspec(dllimport) ISteamRemoteStorage* SteamRemoteStorage();
// src: GUESS (confidence: low)
class Source_007cf1d0
{
public:
    virtual void Func000();
    virtual void Func004();
    virtual void Func008();
    virtual void Func00c();
    virtual void Func010();
    virtual void Func014();
    virtual void Func018();
    virtual void Func01c();
    virtual unsigned int GetSize();
};
// src: GUESS (confidence: low)
class Reader_0079aaf0
{
public:
    // src: GUESS (confidence: low) [0x00484f20]
    Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484fa0]
    ~Reader_0079aaf0();
    // src: GUESS (confidence: low) [0x00484d40]
    bool Open(const wchar_t* szFile, int iMode, int iA, int iB);
    // src: GUESS (confidence: low) [0x0048ed20]
    class Source_007cf1d0* GetSource();
    // src: GUESS (confidence: low) [0x00484fe0]
    bool IsAtEnd();
    // src: GUESS (confidence: low) [0x00478e80]
    void Read(void* pOut);
    int m_ai00[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Path_004b2050
{
public:
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();
    // src: GUESS (confidence: low) [0x005cc5b0]
    const wchar_t* c_str();
};
// src: GUESS (confidence: low)
class Game_007cf1d0
{
public:
    virtual void __stdcall Func000();
    virtual void __stdcall Release();
    virtual void __stdcall Func008();
    virtual void __stdcall Func00c();
    virtual void __stdcall Func010();
    virtual void __stdcall Func014();
    virtual void __stdcall Func018();
    virtual void __stdcall Func01c();
    virtual void __stdcall Func020();
    virtual void __stdcall Func024();
    virtual void __stdcall Func028();
    virtual void __stdcall Func02c();
    virtual void __stdcall Func030();
    virtual void __stdcall Func034();
    virtual void __stdcall Func038();
    virtual void __stdcall Func03c();
    virtual void __stdcall Func040();
    virtual void __stdcall Func044();
    virtual void __stdcall Func048();
    virtual void __stdcall Func04c();
    virtual void __stdcall Func050();
    virtual void __stdcall Func054();
    virtual void __stdcall Func058();
    virtual void __stdcall Func05c();
    virtual void __stdcall Func060();
    virtual void __stdcall Func064();
    virtual void __stdcall Func068();
    virtual void __stdcall Func06c();
    virtual void __stdcall Func070();
    virtual void __stdcall Func074();
    virtual void __stdcall Func078();
    virtual void __stdcall Func07c();
    virtual void __stdcall Func080();
    virtual void __stdcall Func084();
    virtual void __stdcall Func088();
    virtual void __stdcall Func08c();
    virtual void __stdcall Func090();
    virtual void __stdcall Func094();
    virtual void __stdcall Func098();
    virtual void __stdcall Func09c();
    virtual void __stdcall Func0a0();
    virtual void __stdcall Func0a4();
    virtual void __stdcall Func0a8();
    virtual void __stdcall Func0ac();
    virtual void __stdcall Func0b0();
    virtual void __stdcall Func0b4();
    virtual void __stdcall Func0b8();
    virtual void __stdcall Func0bc();
    virtual void __stdcall Func0c0();
    virtual void __stdcall Func0c4();
    virtual void __stdcall Func0c8();
    virtual void __stdcall Func0cc();
    virtual void __stdcall Func0d0();
    virtual void __stdcall Func0d4();
    virtual void __stdcall Func0d8();
    virtual void __stdcall Func0dc();
    virtual void __stdcall Func0e0();
    virtual void __stdcall Func0e4();
    virtual void __stdcall Func0e8();
    virtual void __stdcall Func0ec();
    virtual void __stdcall Func0f0();
    virtual void __stdcall Func0f4();
    virtual void __stdcall Func0f8();
    virtual void __stdcall Func0fc();
    virtual void __stdcall Func100();
    virtual void __stdcall Func104();
    virtual void __stdcall Func108();
    virtual void __stdcall Func10c();
    virtual void __stdcall Func110();
    virtual void __stdcall Func114();
    virtual void __stdcall Func118();
    virtual void __stdcall Func11c();
    virtual void __stdcall Func120();
    virtual void __stdcall Func124();
    virtual void __stdcall Func128();
    virtual void __stdcall Func12c();
    virtual void __stdcall Func130();
    virtual void __stdcall Func134();
    virtual void __stdcall Func138();
    virtual void __stdcall Func13c();
    virtual void __stdcall Func140();
    virtual void __stdcall Func144();
    virtual void __stdcall Func148();
    virtual void __stdcall Func14c();
    virtual void __stdcall Func150();
    virtual void __stdcall Func154();
    virtual void __stdcall Func158();
    virtual void __stdcall Func15c();
    virtual void __stdcall Func160();
    virtual void __stdcall Func164();
    virtual void __stdcall Func168();
    virtual void __stdcall Func16c();
    virtual void __stdcall Func170();
    virtual void __stdcall Func174();
    virtual void __stdcall Func178();
    virtual void __stdcall Func17c();
    virtual void __stdcall Func180();
    virtual void __stdcall Func184();
    virtual void __stdcall Func188();
    virtual void __stdcall Func18c();
    virtual void __stdcall Func190();
    virtual void __stdcall Func194();
    virtual void __stdcall Func198();
    virtual void __stdcall Func19c();
    virtual void __stdcall Func1a0();
    virtual void __stdcall Func1a4();
    virtual void __stdcall Func1a8();
    virtual void __stdcall Func1ac();
    virtual void __stdcall Func1b0();
    virtual void __stdcall Func1b4();
    virtual void __stdcall Func1b8();
    virtual void __stdcall Func1bc();
    virtual void __stdcall Func1c0();
    virtual void __stdcall Func1c4();
    virtual void __stdcall Func1c8();
    virtual void __stdcall Func1cc();
    virtual void __stdcall Func1d0();
    virtual void __stdcall Func1d4();
    virtual void __stdcall Func1d8();
    virtual void __stdcall Func1dc();
    virtual void __stdcall Func1e0();
    virtual void __stdcall Func1e4();
    virtual void __stdcall Func1e8();
    virtual void __stdcall Func1ec();
    virtual void __stdcall Func1f0();
    virtual void __stdcall Func1f4();
    virtual void __stdcall Func1f8();
    virtual void __stdcall Func1fc();
    virtual void __stdcall Func200();
    virtual void __stdcall Func204();
    virtual void __stdcall Func208();
    virtual void __stdcall Func20c();
    virtual void __stdcall Func210();
    virtual void __stdcall Func214();
    virtual int __stdcall GetNextId();
};
// src: GUESS (confidence: low)
struct OwnedUnkHandle_0066a390
{
    __forceinline ~OwnedUnkHandle_0066a390()
    {
        if (m_pkGame)
            m_pkGame->Release();
    }
    __forceinline Game_007cf1d0* operator->() const { return m_pkGame; }
    Game_007cf1d0* m_pkGame;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x006c7ea0]
OwnedUnkHandle_0066a390 MakeHandle_0066a390();
// src: GUESS (confidence: low)
class Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x00422ed0]
    Unk_00b859ac(int iType);
    virtual void v00();
    bool m_bUnk04;  // src: GUESS (confidence: low)
    int m_ai08[10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Event_007cb8f0 : public Unk_00b859ac
{
public:
    // src: GUESS (confidence: low) [0x007cf1d0]
    Event_007cb8f0(Path_004b2050* pkPath, bool bSteam);
    virtual void v00();
    std::vector<unsigned char> m_kData;  // src: GUESS (confidence: low)
    int m_iId;  // src: GUESS (confidence: low)
};

Event_007cb8f0::Event_007cb8f0(Path_004b2050* pkPath, bool bSteam)
    : Unk_00b859ac(0x12), m_iId(-1)
{
    m_iId = MakeHandle_0066a390()->GetNextId();
    if (bSteam)
    {
        ISteamRemoteStorage* pkStorage = SteamRemoteStorage();
        if (pkStorage->FileExists(pkPath->GetUtf8Path()))
        {
            int iSize = pkStorage->GetFileSize(pkPath->GetUtf8Path());
            m_kData.resize(iSize, 0);
            pkStorage->FileRead(pkPath->GetUtf8Path(), &m_kData[0], iSize);
        }
    }
    else
    {
        Reader_0079aaf0 kStream;
        if (kStream.Open(pkPath->c_str(), 1, 0, 0))
        {
            m_kData.reserve(kStream.GetSource()->GetSize());
            while (!kStream.IsAtEnd())
            {
                unsigned char ucByte;
                kStream.Read(&ucByte);
                m_kData.push_back(ucByte);
            }
        }
    }
}
