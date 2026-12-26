// c5d-cflags: -/EHsc -/GL
// Loads the sounds of a context: starts each of them and counts them, so that the context is ready once all are in.
#include <vector>
// This file's own copy of a message that f_00872a60.cpp has too.
// src: EXE [0x009cf470]
extern const char g_szNotReady_009cf470[];

// src: GUESS (confidence: medium) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);

// src: GUESS (confidence: low) [0x009ce472]
extern const char g_szEmpty_0086db70[];

class String_00885090;

// src: GUESS (confidence: low) [0x00870de0]
int* AllocateHandle_00870de0();

class Sound_008842b0
{
public:
    // src: GUESS (confidence: low) [0x008842b0]
    bool Unload();
};

class Player_00884510
{
public:
    // src: GUESS (confidence: low) [0x00884510]
    void Clear();
};

struct Object_008708d0;

class Player_00884f70
{
public:
    // src: GUESS (confidence: low) [0x00885090]
    bool PlayScript(unsigned int uiScript, int iUnknown, int iPriority, const String_00885090* pstrFile, bool bUnknown,
                    int iUnknown2, const String_00885090* pstrUnknown);

    char m_ac00[0xac];
    int m_iContext;  // src: GUESS (confidence: low)
};

class Pool_008708d0
{
public:
    // src: GUESS (confidence: low) [0x008708d0]
    void Free(Object_008708d0* pkObject);
};

class HandleTable_00870de0 : public Pool_008708d0
{
public:
    int m_i00;
};
// src: GUESS (confidence: low) [0x05efca24]
extern HandleTable_00870de0 g_kHandles_05efca24;

class Owner_00881730
{
public:
    // src: GUESS (confidence: low) [0x008807e0]
    int GetContext(int iContext);
};
// src: GUESS (confidence: low) [0x05efca20]
extern Owner_00881730* g_pBGLoader_05efca20;

struct Item_0086ce40
{
    const char* m_szName;  // src: GUESS (confidence: low)
};

class Groups_0086ce40
{
public:
    // src: GUESS (confidence: low) [0x0086ce40]
    Item_0086ce40* FindItem(unsigned int uiItem);
};

class Engine_00665d50 : public Groups_0086ce40
{
public:
    const char* GetName(int iSound)
    {
        if (iSound == -2)
            return 0;
        Item_0086ce40* pkItem = FindItem(iSound);
        if (pkItem)
            return pkItem->m_szName;
        return g_szEmpty_0086db70;
    }
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00665d50* g_pkEngine_00665d50;

class AudioManager_00871650
{
public:
    // src: GUESS (confidence: low) [0x00871650]
    bool LoadContext(const std::vector<int>& kSounds, int iContext);

    char m_ac000[0xc0];
    bool m_bInitialized;  // src: GUESS (confidence: low)
    char m_ac0c1[0xa24 - 0xc1];
    std::vector<int> m_kWaiting;  // src: GUESS (confidence: low)
};

bool AudioManager_00871650::LoadContext(const std::vector<int>& kSounds, int iContext)
{
    for (unsigned int ui = 0; ui < kSounds.size(); ++ui)
    {
        const int iSound = kSounds[ui];
        if (!m_bInitialized)
        {
            Log_00422eb0(2, g_szNotReady_009cf470);
            continue;
        }
        Player_00884f70* pkSound = reinterpret_cast<Player_00884f70*>(AllocateHandle_00870de0());
        if (pkSound == 0)
        {
            Log_00422eb0(1, "ERROR: Could not alloc sound object from shared pool!");
            continue;
        }
        pkSound->m_iContext = g_pBGLoader_05efca20->GetContext(iContext);
        ++m_kWaiting[iContext];
        if (!pkSound->PlayScript(iSound, 0, -2, 0, false, 0, 0))
        {
            Log_00422eb0(1, "FAudioManager::LoadContext(): Could not load sound: '%s'",
                         g_pkEngine_00665d50->GetName(iSound));
            reinterpret_cast<Sound_008842b0*>(pkSound)->Unload();
            reinterpret_cast<Player_00884510*>(pkSound)->Clear();
            g_kHandles_05efca24.Free(reinterpret_cast<Object_008708d0*>(pkSound));
            --m_kWaiting[iContext];
        }
    }
    return true;
}
