// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Constructor: a panel with two texts, the second one made of three spaces at first.
#include <string>

// src: GUESS (confidence: low)
class Panel_007bc900
{
public:
    // src: GUESS (confidence: low) [0x007bad90]
    Panel_007bc900();
    // src: GUESS (confidence: low)
    virtual void V00();
    char m_ac04[0x70 - 4];
};
// src: GUESS (confidence: low) [0x009bc2b8]
class Label_007bc900 : public Panel_007bc900
{
public:
    // src: GUESS (confidence: low) [0x007bc900]
    Label_007bc900();
    // src: GUESS (confidence: low)
    virtual void V00();
    int m_iKind;                 // +0x70
    std::string m_strText;       // +0x74
    std::string m_strBlank;      // +0x90
    int m_iac;
    int m_ib0;
};

Label_007bc900::Label_007bc900()
{
    m_strText.erase(m_strText.begin(), m_strText.end());
    m_strBlank.erase(m_strBlank.begin(), m_strBlank.end());
    m_strBlank.assign("   ");
    m_iac = 0;
    m_ib0 = 0;
    m_iKind = 1;
}
