// c5d-cflags: -/GL -/EHsc +/GS-
// Loads the 3D audio scripts of the active mods again after a sound file changed, and lets the sound carry on.
#include <string>
#include <vector>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x00621850]
unsigned int GetItemCount_00621850();
// src: GUESS (confidence: low) [0x00625200]
int QueryItem_00625200(unsigned int uiItem, int iFirst, int iSecond, int iThird);

// A std::vector of strings that gives its memory back with FStringFree.
// src: GUESS (confidence: low)
class StringList_00783720
{
public:
    StringList_00783720() : m_pFirst(0), m_pLast(0), m_pEnd(0) {}
    ~StringList_00783720()
    {
        if (m_pFirst)
        {
            for (std::string* p = m_pFirst, *pLast = m_pLast; p != pLast; ++p)
                p->~basic_string();
            FStringFree(m_pFirst);
        }
    }
    unsigned int size() const { return m_pLast - m_pFirst; }
    void clear() { reinterpret_cast<std::vector<std::string>*>(this)->clear(); }

    int m_i00;
    std::string* m_pFirst;  // src: GUESS (confidence: low)
    std::string* m_pLast;   // src: GUESS (confidence: low)
    std::string* m_pEnd;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Elem_0086cba0
{
    int m_i00;
};
// src: GUESS (confidence: low)
struct Struct_0086cba0
{
    // src: GUESS (confidence: low) [0x0086cba0]
    Elem_0086cba0* fn_0086cba0(unsigned int index);
};
// src: GUESS (confidence: low)
class Manager_00872f10
{
public:
    // src: GUESS (confidence: low) [0x00872f10]
    void Resume(bool bUpdate);
};
// src: GUESS (confidence: low)
class AudioManager_00783720
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void Stop(int iCategory, int iFlags);  // src: GUESS (confidence: low)
    // src: EXE [0x0086faa0]
    void StartHotload_0086faa0(const char* szFile);
    // src: EXE [0x00783830]
    bool ReloadAudioScripts3D(const char* szFile);

    char m_ac0004[0xfc];
    int m_iCategory;               // +0x100, src: GUESS (confidence: low)
    char m_ac0104[0x4180 - 0x104];
    unsigned int* m_puiScripts;    // +0x4180, src: GUESS (confidence: low)
    unsigned int m_uiScripts;      // +0x4184, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00879290]
bool LoadScripts_00879290(AudioManager_00783720* pkManager, StringList_00783720* pkFiles, int iScript);

bool AudioManager_00783720::ReloadAudioScripts3D(const char* szFile)
{
    StartHotload_0086faa0(szFile);
    Stop(m_iCategory, -1);
    StringList_00783720 kFiles;
    const unsigned int uiItems = GetItemCount_00621850();
    for (unsigned int i = 0; i < uiItems; ++i)
    {
        if (i < m_uiScripts)
        {
            const unsigned int uiScript = m_puiScripts[i];
            if (uiScript > 0)
            {
                Elem_0086cba0* pkScript = reinterpret_cast<Struct_0086cba0*>(this)->fn_0086cba0(uiScript);
                if (pkScript)
                {
                    kFiles.clear();
                    QueryItem_00625200(i, reinterpret_cast<int>("AudioScripts3D"), reinterpret_cast<int>(&kFiles), 1);
                    if (kFiles.size() != 0)
                        LoadScripts_00879290(this, &kFiles, pkScript->m_i00);
                }
            }
        }
    }
    reinterpret_cast<Manager_00872f10*>(this)->Resume(true);
    return true;
}
