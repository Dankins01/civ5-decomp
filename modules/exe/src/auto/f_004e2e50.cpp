// Steps an iteration: the first call takes the start, later ones follow the link.
// src: GUESS (confidence: low)
struct Cursor_004e2e50
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x0047a750]
    bool GetFirst(Cursor_004e2e50* pResult);
    // src: GUESS (confidence: low) [0x0047a7b0]
    bool GetNext(Cursor_004e2e50* pResult);
};

// src: GUESS (confidence: low)
struct Iteration_004e2e50
{
    // src: GUESS (confidence: low)
    bool m_bFirst;
    // src: GUESS (confidence: low)
    Cursor_004e2e50 m_kStart;
    // src: GUESS (confidence: low)
    Cursor_004e2e50 m_kCurrent;

    // src: GUESS (confidence: low) [0x004e2e50]
    Cursor_004e2e50* Next();
};

Cursor_004e2e50* Iteration_004e2e50::Next()
{
    if (m_bFirst)
    {
        m_bFirst = false;
        return m_kStart.GetFirst(&m_kCurrent) ? &m_kCurrent : 0;
    }
    return m_kCurrent.GetNext(&m_kCurrent) ? &m_kCurrent : 0;
}
