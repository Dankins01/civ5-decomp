// c5d-cflags: -/EHsc
#include <stdio.h>
void operator delete(void* pBlock);
// src: GUESS (confidence: low)
class Layout_004ba590 {
public:
    // src: GUESS (confidence: low) [0x00586b70]
    ~Layout_004ba590();
};
// src: GUESS (confidence: low)
class Leaders_004ba590 {
public:
    // src: GUESS (confidence: low) [0x00589760]
    void SetLayout(Layout_004ba590* pkLayout);
    // src: GUESS (confidence: low) [0x00589350]
    void Clear();
};
// src: GUESS (confidence: low) [0x00c27d00]
extern Leaders_004ba590 g_kLeaders_004ba590;
// src: GUESS (confidence: low)
class Screen_004ba590 {
public:
    void Leave();
private:
    // src: GUESS (confidence: low) [0x004ba060]
    void Save(int iMode);
    int m_ai00[5];  // src: GUESS (confidence: low)
    Layout_004ba590* m_pkLayout;  // src: GUESS (confidence: low)
    char m_ac18[0x193];  // src: GUESS (confidence: low)
    unsigned char m_ucMode;  // src: GUESS (confidence: low)
    int m_ai1AC[143];  // src: GUESS (confidence: low)
    FILE* m_pkFile;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004ba590]
void Screen_004ba590::Leave()
{
    if (m_pkLayout)
    {
        Save(m_ucMode);
        if (m_pkLayout)
        {
            delete m_pkLayout;
            m_pkLayout = 0;
            g_kLeaders_004ba590.SetLayout(0);
            g_kLeaders_004ba590.Clear();
        }
    }
    if (m_pkFile)
    {
        fprintf(m_pkFile, "===,===,===,===,===,===,===,===,===,===,===,===,===,===,===,");
        fclose(m_pkFile);
    }
}
