// src: EXE [0x00a13f97]
extern "C" char aDefault_009dea08[];

// src: GUESS (confidence: medium)
class ButtonControl {
public:
    void SetText(const char* text);  // src: GUESS (confidence: medium) [0x006922c0]
    int GetLabel_00693110();

    char m_ac000[0x178];  // src: GUESS (confidence: low)
    int m_iLabel;  // src: GUESS (confidence: low)
};

// Gives the button the default text when it has none yet.
// src: GUESS (confidence: low) [0x00693110]
int ButtonControl::GetLabel_00693110() {
    if (!m_iLabel)
        SetText(aDefault_009dea08);
    return m_iLabel;
}
