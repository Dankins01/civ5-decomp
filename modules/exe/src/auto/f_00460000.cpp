// src: GUESS (confidence: low)
class Text_00460000 {
public:
    // src: GUESS (confidence: low) [0x00460000]
    void Convert(Text_00460000* pkOut) const;
private:
    // The length sits in front of the characters.
    int& Length() const { return ((int*)m_szText)[-2]; }
    char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00460040]
void ConvertText_00460000(const char* szText, Text_00460000* pkOut);

void Text_00460000::Convert(Text_00460000* pkOut) const
{
    if (pkOut)
    {
        if (Length() > 0)
            ConvertText_00460000(m_szText, pkOut);
        else if (pkOut->Length() != 0)
        {
            pkOut->m_szText[0] = 0;
            pkOut->Length() = 0;
        }
    }
}
