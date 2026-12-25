// c5d-cflags: -/EHsc -/GL
// Remembers two names, when the sound engine knows the second.
#include <vector>
// src: GUESS (confidence: low)
struct Data_0084a800 {
    int m_iLength;  // src: GUESS (confidence: low)
    int m_iCapacity;  // src: GUESS (confidence: low)
    short m_sReferences;  // src: GUESS (confidence: low)
    short m_sFixed;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e5c0]
Data_0084a800* GetInitData_0084a800();
// src: GUESS (confidence: low)
class Text_0084a800 {
public:
    Text_0084a800() : m_szText((char*)(GetInitData_0084a800() + 1)) {}
    Text_0084a800(const Text_0084a800& kOther);
    ~Text_0084a800();
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct E_0084a800 {
    E_0084a800() {}
    // src: GUESS (confidence: low) [0x00493fd0]
    ~E_0084a800();
    Text_0084a800 m_kFirst;  // src: GUESS (confidence: low)
    Text_0084a800 m_kSecond;  // src: GUESS (confidence: low)
};
typedef std::vector<E_0084a800> Vector_0084a800;
// The resize of f_0084a780.cpp, under a name of its own.
// src: LIB [0x0084a780]
template <> void Vector_0084a800::resize(size_type);
#include <string.h>

// src: GUESS (confidence: low)
class Text_0045fda0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    // src: GUESS (confidence: low)
    __forceinline void Set(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
};
// src: GUESS (confidence: low)
class AudioManager_0086e740
{
public:
    // src: GUESS (confidence: low) [0x0086e740]
    int GetAudioTagIndex(int iKind, const char* szName, int i3, bool b4);
};
struct Elem_0086cb30;
// src: GUESS (confidence: low)
class Owner_0086cb30
{
public:
    // src: GUESS (confidence: low) [0x0086cb30]
    Elem_0086cb30* GetEntry(int iIndex);
};
// src: GUESS (confidence: low) [0x05efc9b0]
extern AudioManager_0086e740* g_pkAudio_0084a800;

// src: GUESS (confidence: low)
class Names_0084a800
{
public:
    // src: GUESS (confidence: low) [0x0084a800]
    void Add(const char* szName, const char* szSound);
private:
    Vector_0084a800 m_kNames;  // src: GUESS (confidence: low)
};
void Names_0084a800::Add(const char* szName, const char* szSound)
{
    int iTag = g_pkAudio_0084a800->GetAudioTagIndex(2, szSound, 0, false);
    if (((Owner_0086cb30*)g_pkAudio_0084a800)->GetEntry(iTag))
    {
        m_kNames.resize(m_kNames.size() + 1);
        ((Text_0045fda0&)m_kNames.back().m_kFirst).Set(szName);
        ((Text_0045fda0&)m_kNames.back().m_kSecond).Set(szSound);
    }
}
