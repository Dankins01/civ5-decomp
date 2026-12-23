// src: GUESS (confidence: low)
class Stack_0085afe0 {
public:
    // src: GUESS (confidence: low) [0x0085a1b0]
    void Mark(int iValue);
    int m_ai00[17];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Parser_0085afe0 {
public:
    void Begin(int, int iKind, int iValue);
private:
    // src: GUESS (confidence: low) [0x0085add0]
    void Push(int iKind, int iValue);
    int m_ai00[24];  // src: GUESS (confidence: low)
    Stack_0085afe0 m_kStack;  // src: GUESS (confidence: low)
    int m_iDepth;  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
    int m_iBase;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0085afe0]
void Parser_0085afe0::Begin(int, int iKind, int iValue)
{
    if (m_iMode == 2 && m_iDepth == m_iBase)
        ++m_iCount;
    m_kStack.Mark(iValue);
    Push(iKind, iValue);
}
