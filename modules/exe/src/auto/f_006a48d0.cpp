// Returns the button's text object, first setting the default text when it has none yet.

// src: GUESS (confidence: low) [0x00a13f97]
extern "C" char aDefault_009dea08[];

// src: EXE (RTTI)
class GridButtonControl
{
public:
    // src: GUESS (confidence: low) [0x006a3c70]
    void SetText(const char* szText);
    // src: GUESS (confidence: low) [0x006a48d0]
    void* GetTextObject();

    char m_ac00[0x384];
    // src: GUESS (confidence: low)
    void* m_pTextObject;    // +0x384
};

void* GridButtonControl::GetTextObject()
{
    if (m_pTextObject == 0)
        SetText(aDefault_009dea08);
    return m_pTextObject;
}
