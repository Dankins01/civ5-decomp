// c5d-cflags: -/EHsc -/GL
// c5d-review: ChangeStyle is declared noalias: the original's code shows the compiler knew that the call writes to nothing
// else.
// Loads the buildings of a civilization and era anew, or of all of them for -1, and gives the cities their new look.
// src: GUESS (confidence: low)
struct Style_004e1050
{
    int m_iEra;  // src: GUESS (confidence: low)
    int m_iCiv;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Groups_004e1050
{
public:
    // src: GUESS (confidence: low) [0x00559a20]
    void Clear();
    // src: GUESS (confidence: low) [0x0055aa00]
    void Load();
    // src: GUESS (confidence: low) [0x0055b150]
    void AttachPlayer(int iPlayer);
    int m_ai00[3];
    int m_iCivs;               // +0x0c, src: GUESS (confidence: low)
    char* m_pcGroups;          // +0x10, src: GUESS (confidence: low)
    unsigned int m_uiGroups;   // +0x14, src: GUESS (confidence: low)
    int m_aiEras[7];           // +0x18, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class HandlerSet_004e1a90
{
public:
    // src: GUESS (confidence: low)
    __forceinline int GetGroup(int iCiv, unsigned int uiEra) const { return (uiEra < 7 ? m_kGroups.m_aiEras[uiEra]
        : 0) * m_kGroups.m_iCivs + iCiv; }
    // src: GUESS (confidence: low) [0x004e1050]
    void OnEvent_004e1050(int iEvent);
    // src: GUESS (confidence: low) [0x004e0b40]
    __declspec(noalias) void ChangeStyle(const int& iCiv, const int& iEra);
    char m_ac00[0x19];
    bool m_bChanged;           // +0x19, src: GUESS (confidence: low)
    char m_ac1a[0x1f9da];
    Groups_004e1050 m_kGroups;  // +0x1f9f4, src: GUESS (confidence: low)
};
void HandlerSet_004e1a90::OnEvent_004e1050(int iEvent)
{
    const Style_004e1050& kStyle = *(const Style_004e1050*)iEvent;
    int iEra = kStyle.m_iEra;
    int iCiv = kStyle.m_iCiv;
    if (iEra == -1 && iCiv == -1)
    {
        m_kGroups.Clear();
        m_kGroups.Load();
    }
    else if (iEra != -1 && iCiv != -1)
    {
        m_kGroups.AttachPlayer(GetGroup(iCiv, iEra));
    }
    else if (iEra == -1)
    {
        for (unsigned int i = 0; i < 7; ++i)
            m_kGroups.AttachPlayer(GetGroup(iCiv, i));
    }
    else
    {
        for (unsigned int i = 0; i < 4; ++i)
            m_kGroups.AttachPlayer(GetGroup(i, iEra));
    }
    ChangeStyle(iCiv, iEra);
    m_bChanged = true;
}
