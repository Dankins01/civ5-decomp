// c5d-cflags: -/EHsc -/GL +/GS-
// Loads all the audio scripts again, from the parameters to the soundscapes.
#include <vector>
#include "FStringA.h"

// src: GUESS (confidence: low)
class String_00872080 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    __forceinline const char* c_str() const { return m_pszData; }
};

// src: GUESS (confidence: low) [0x00422eb0]
bool Log_00422eb0(int iLevel, const char* szFormat, ...);
// src: GUESS (confidence: low)
struct Entry_00872080
{
    // src: GUESS (confidence: low) [0x0086c9e0]
    void ClearBlocks();
    // src: GUESS (confidence: low) [0x0086c920]
    void ClearDefines();
    // src: GUESS (confidence: low) [0x0086c980]
    void ClearScripts();
    // src: GUESS (confidence: low) [0x008714a0]
    void ClearSoundscapes();
    char m_ac00[0x60];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class AudioManager_00783720
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused000();
    // src: GUESS (confidence: low)
    virtual void Unused004();
    // src: GUESS (confidence: low)
    virtual bool LoadScripts();
    // src: GUESS (confidence: low)
    virtual bool LoadDefines(const char* szFile, int iItem);
    // src: GUESS (confidence: low)
    virtual bool LoadParams(const char* szFile);
    // src: GUESS (confidence: low)
    virtual bool LoadContexts(const char* szFile);
    // src: GUESS (confidence: low)
    virtual bool LoadScripts2D(const char* szFile, int iItem);
    // src: GUESS (confidence: low)
    virtual bool LoadScripts3D(const char* szFile, int iItem);
    // src: GUESS (confidence: low)
    virtual bool LoadSoundscapes(const char* szFile, int iItem);
    char m_ac0004[0xec];  // src: GUESS (confidence: low)
    String_00872080 m_strParams;  // src: GUESS (confidence: low)
    String_00872080 m_strDefines;  // src: GUESS (confidence: low)
    String_00872080 m_strContexts;  // src: GUESS (confidence: low)
    String_00872080 m_strScripts2D;  // src: GUESS (confidence: low)
    String_00872080 m_strScripts3D;  // src: GUESS (confidence: low)
    String_00872080 m_strSoundscapes;  // src: GUESS (confidence: low)
    char m_ac0108[0x3eb8];  // src: GUESS (confidence: low)
    std::vector<Entry_00872080> m_kEntries;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00872080]
bool AudioManager_00783720::LoadScripts()
{
    for (std::vector<Entry_00872080>::iterator it = m_kEntries.begin(); it != m_kEntries.end(); ++it)
        it->ClearBlocks();
    for (std::vector<Entry_00872080>::iterator it = m_kEntries.begin(); it != m_kEntries.end(); ++it)
        it->ClearDefines();
    for (std::vector<Entry_00872080>::iterator it = m_kEntries.begin(); it != m_kEntries.end(); ++it)
        it->ClearScripts();
    for (std::vector<Entry_00872080>::iterator it = m_kEntries.begin(); it != m_kEntries.end(); ++it)
        it->ClearSoundscapes();
    Log_00422eb0(2, "Starting AUDIO XML loading..");
    if (!LoadParams(m_strParams.c_str()))
        return false;
    if (!LoadDefines(m_strDefines.c_str(), -1))
        return false;
    if (!LoadContexts(m_strContexts.c_str()))
        return false;
    if (!LoadScripts2D(m_strScripts2D.c_str(), -1))
        return false;
    if (!LoadScripts3D(m_strScripts3D.c_str(), -1))
        return false;
    if (!LoadSoundscapes(m_strSoundscapes.c_str(), -1))
        return false;
    Log_00422eb0(2, "AUDIO XML loading successful!");
    return true;
}
