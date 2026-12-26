// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself:
// that these functions don't touch the caller's locals. Without it the caller reloads them after each call.
// Built in its own file.
// Loads the textures again whose files have changed on the disk.
// src: GUESS (confidence: low)
struct FileTime_0058d230
{
    // src: GUESS (confidence: low)
    unsigned int m_uiLow;
    // src: GUESS (confidence: low)
    unsigned int m_uiHigh;
};
// src: GUESS (confidence: low)
struct FileTime_00462920
{
    // src: GUESS (confidence: low)
    __forceinline FileTime_00462920(const FileTime_00462920& k) : m_ll(k.m_ll) {}
    // src: GUESS (confidence: low)
    __int64 m_ll;
};
// src: GUESS (confidence: low)
extern "C" __declspec(dllimport) long __stdcall CompareFileTime(const void* pkFirst, const void* pkSecond);
// src: GUESS (confidence: low) [0x00462920]
__declspec(noalias) FileTime_00462920 GetWriteTime_00462920(const char* szFile);
// src: GUESS (confidence: low)
class Textures_0058d230
{
public:
    // src: GUESS (confidence: low) [0x00829030]
    void Reload(const char* szFile, int iTexture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0058d230* g_pkTextures_0058d230;
// src: GUESS (confidence: low)
class Cache_0058d230
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iTexture);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_0058d230 g_kCache_0058d230;
// src: GUESS (confidence: low)
struct Item_0058d230
{
    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    __forceinline const char* GetFile() const { return m_szFile; }
    const char* m_szFile;
    // src: GUESS (confidence: low)
    int m_iKind;
    // src: GUESS (confidence: low)
    int m_iTexture;
    // src: GUESS (confidence: low)
    int m_ai18[5];
    // src: GUESS (confidence: low)
    FileTime_0058d230 m_kTime;
};
// src: GUESS (confidence: low)
class Iterator_0058d230
{
public:
    // src: GUESS (confidence: low) [0x0058b680]
    __declspec(noalias) void Next();
    // src: GUESS (confidence: low)
    Item_0058d230* m_pkNode;
};
// src: GUESS (confidence: low)
class Environment_0058d230
{
public:
    // src: GUESS (confidence: low) [0x0058d230]
    void ReloadChanged();
    // src: GUESS (confidence: low) [0x0058bc40]
    bool HasNewerFile(const char* szFile, const FileTime_0058d230* pkTime);
    // src: GUESS (confidence: low) [0x0058c430]
    int CreateTexture(const char* szFile, FileTime_0058d230* pkTime);
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Item_0058d230** m_ppkHead;
};

// src: GUESS (confidence: low)
void Environment_0058d230::ReloadChanged()
{
    Iterator_0058d230 it;
    for (it.m_pkNode = *m_ppkHead; it.m_pkNode != (Item_0058d230*)m_ppkHead; it.Next())
    {
        Item_0058d230* pkItem = it.m_pkNode;
        if (pkItem->m_iKind != 0)
        {
            if (pkItem->m_iKind == 1)
            {
                const FileTime_00462920 kTime = GetWriteTime_00462920(pkItem->GetFile());
                if (CompareFileTime(&kTime, &pkItem->m_kTime) == 1)
                    g_pkTextures_0058d230->Reload(pkItem->GetFile(), pkItem->m_iTexture);
            }
            else if (HasNewerFile(pkItem->GetFile(), &pkItem->m_kTime))
            {
                g_kCache_0058d230.Release(pkItem->m_iTexture);
                pkItem->m_iTexture = CreateTexture(pkItem->GetFile(), &pkItem->m_kTime);
            }
        }
    }
}
