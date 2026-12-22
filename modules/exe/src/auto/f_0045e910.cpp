// src: GUESS (confidence: low)
class Text_0045e910 {
public:
    // src: GUESS (confidence: low) [0x0045e910]
    void Mid(Text_0045e910& kResult, int iStart, int iLength) const;
private:
    int GetLength() const { return ((const int*)m_szText)[-2]; }
    // src: GUESS (confidence: low) [0x00422d30]
    void AssignText(const Text_0045e910& kOther);
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iOffset);
    char* m_szText;  // src: GUESS (confidence: low)
};

void Text_0045e910::Mid(Text_0045e910& kResult, int iStart, int iLength) const
{
    if (iStart < 0)
        iStart = 0;
    if (iLength < 0)
        iLength = 0;
    int iSize = GetLength();
    if (iStart + iLength > iSize)
        iLength = iSize - iStart;
    if (iStart > iSize)
        iLength = 0;
    if (iStart == 0 && iLength == iSize)
        kResult.AssignText(*this);
    else
        kResult.Assign(iLength, m_szText, iStart);
}
