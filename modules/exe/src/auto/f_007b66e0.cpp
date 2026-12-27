// c5d-cflags: -/EHsc -/GL
// Opens a saved game from the Steam cloud, reads its header and takes the settings over from it.

// src: GUESS (confidence: low)
class MemoryStream_007b66e0
{
public:
    // src: GUESS (confidence: low) [0x0047e2c0]
    MemoryStream_007b66e0(unsigned int uiSize, const void* pData, bool bOwn);
    // src: GUESS (confidence: low) [0x0047e450]
    ~MemoryStream_007b66e0();
    int m_ai00[12];
};
// Steamworks ISteamRemoteStorage; only the slots used here are named.
// src: COMMUNITY (Steamworks SDK)
class ISteamRemoteStorage
{
public:
    // src: COMMUNITY (Steamworks SDK)
    virtual bool FileWrite(const char* szFile, const void* pData, int iSize) = 0;
    // src: COMMUNITY (Steamworks SDK)
    virtual int FileRead(const char* szFile, void* pData, int iSize) = 0;
    // src: GUESS (confidence: low)
    virtual void Unused08() = 0;
    // src: GUESS (confidence: low)
    virtual void Unused0c() = 0;
    // src: GUESS (confidence: low)
    virtual void Unused10() = 0;
    // src: GUESS (confidence: low)
    virtual void Unused14() = 0;
    // src: COMMUNITY (Steamworks SDK)
    virtual bool FileExists(const char* szFile) = 0;
    // src: GUESS (confidence: low)
    virtual void Unused1c() = 0;
    // src: COMMUNITY (Steamworks SDK)
    virtual int GetFileSize(const char* szFile) = 0;
};
// src: EXE (import) [0x00939e4c]
extern "C" __declspec(dllimport) ISteamRemoteStorage* SteamRemoteStorage();
// src: GUESS (confidence: low)
class SaveHeader_007b66e0
{
public:
    // src: GUESS (confidence: low) [0x00797b00]
    SaveHeader_007b66e0();
    // src: GUESS (confidence: low) [0x00797c70]
    ~SaveHeader_007b66e0();
    // src: GUESS (confidence: low) [0x007992e0]
    bool Read(MemoryStream_007b66e0& kStream);
    int m_ai00[0x21];
};
// src: GUESS (confidence: low)
class Path_004a5850
{
public:
    // src: GUESS (confidence: low) [0x004d6b90]
    const char* GetUtf8Path();
};
// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(unsigned int uiSize);
};
// src: GUESS (confidence: low)
class LockState_00829c50
{
public:
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iBlock);
};
// src: SDK [0x06027810]
extern "C" TempHeap s_TempHeap;
// src: GUESS (confidence: low)
class Settings_007b67e0
{
public:
    // src: GUESS (confidence: low) [0x007b66e0]
    bool LoadFromCloud(Path_004a5850& kPath);
    // src: GUESS (confidence: low) [0x007b58f0]
    bool Apply_007b58f0(SaveHeader_007b66e0& kHeader);
};

// src: GUESS (confidence: low)
bool Settings_007b67e0::LoadFromCloud(Path_004a5850& kPath)
{
    bool bLoaded = false;
    ISteamRemoteStorage* pkStorage = SteamRemoteStorage();
    if (pkStorage->FileExists(kPath.GetUtf8Path()))
    {
        const int iSize = pkStorage->GetFileSize(kPath.GetUtf8Path());
        unsigned char* pucData = s_TempHeap.Allocate(iSize);
        if (!pucData)
            return false;
        const int iRead = pkStorage->FileRead(kPath.GetUtf8Path(), pucData, iSize);
        if (iRead != iSize)
        {
            ((LockState_00829c50&)s_TempHeap).Release((int)pucData);
            return false;
        }
        MemoryStream_007b66e0 kStream(iSize, pucData, false);
        {
            SaveHeader_007b66e0 kHeader;
            if (kHeader.Read(kStream))
                bLoaded = Apply_007b58f0(kHeader);
        }
        ((LockState_00829c50&)s_TempHeap).Release((int)pucData);
    }
    return bLoaded;
}
