// c5d-cflags: -/EHsc
// Starts an iteration from a copy of a cursor.
// src: GUESS (confidence: low)
struct Cursor_004e2e20
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x0047a4c0]
    Cursor_004e2e20();
    // src: GUESS (confidence: low) [0x0047a660]
    Cursor_004e2e20(const Cursor_004e2e20& rhs);
};

// src: GUESS (confidence: low)
struct Iteration_004e2e20
{
    // src: GUESS (confidence: low)
    bool m_bFirst;
    // src: GUESS (confidence: low)
    Cursor_004e2e20 m_kStart;
    // src: GUESS (confidence: low)
    Cursor_004e2e20 m_kCurrent;

    // src: GUESS (confidence: low) [0x004e2e20]
    Iteration_004e2e20(const Cursor_004e2e20& kStart);
};

Iteration_004e2e20::Iteration_004e2e20(const Cursor_004e2e20& kStart)
    : m_bFirst(true), m_kStart(kStart)
{
}
