// c5d-cflags: +/GS-
#include <stdio.h>
// src: GUESS (confidence: low)
struct Interface_006774f0 {
    int m_ai0[441];  // src: GUESS (confidence: low)
    bool m_bReload;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Interface_006774f0* g_pkInterface_006774f0;
// src: GUESS (confidence: low) [0x0096fab4]
extern const char g_szFormat_006774f0[];
// src: GUESS (confidence: low)
class Context_006774f0 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Load();
    // src: GUESS (confidence: low) [0x006774f0]
    void Reload();
private:
    // src: GUESS (confidence: low) [0x006773a0]
    void Unload();
    int m_ai4[15];  // src: GUESS (confidence: low)
    unsigned int m_uiBit0 : 1;
    unsigned int m_bVisible : 1;
    unsigned int m_uiBits : 30;
    int m_ai44[28];  // src: GUESS (confidence: low)
    const char* m_szName;  // src: GUESS (confidence: low)
};

void Context_006774f0::Reload()
{
    char acText[256];
    g_pkInterface_006774f0->m_bReload = true;
    sprintf(acText, g_szFormat_006774f0, m_szName);
    bool bVisible = m_bVisible;
    Unload();
    if (bVisible)
        m_bVisible = true;
    Load();
}
