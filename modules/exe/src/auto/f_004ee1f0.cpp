// c5d-cflags: -/GL
// src: GUESS (confidence: low)
struct Rect_004ee1f0
{
    bool Contains(const float* pfPoint) const
    {
        float fX = pfPoint[0];
        float fY = pfPoint[1];
        return fX >= m_fMinX && fX < m_fMaxX && fY >= m_fMinY && fY < m_fMaxY;
    }

    float m_fMinX;  // src: GUESS (confidence: low)
    float m_fMinY;  // src: GUESS (confidence: low)
    float m_fMaxX;  // src: GUESS (confidence: low)
    float m_fMaxY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Entry_004ee1f0
{
    unsigned int m_uiFlagAndNext;  // src: GUESS (confidence: low)
    int m_i04;                     // src: GUESS (confidence: low)
    float m_afPosition[2];         // src: GUESS (confidence: low)
    char m_pad10[0x44];            // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Pool_004ee1f0
{
    int m_i00;                 // src: GUESS (confidence: low)
    int m_i04;                 // src: GUESS (confidence: low)
    Entry_004ee1f0* m_pEntries;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Grid_004ee1f0
{
    char m_pad00[0x24];     // src: GUESS (confidence: low)
    Pool_004ee1f0* m_pPool;  // src: GUESS (confidence: low)
};

// The class of f_005124d0.cpp.
// src: GUESS (confidence: low)
class GridIterator_005124d0
{
public:
    // src: GUESS (confidence: low) [0x005124d0]
    void SkipEmpty();
    // src: GUESS (confidence: low) [0x004ee1f0]
    void Next_004ee1f0();

private:
    enum { END = 0x0fffffff };

    const Entry_004ee1f0& GetCurrent() const { return m_pGrid->m_pPool->m_pEntries[m_iCurrent]; }

    char m_pad00[0x18];       // src: GUESS (confidence: low)
    Rect_004ee1f0 m_kBounds;  // src: GUESS (confidence: low)
    Grid_004ee1f0* m_pGrid;   // src: GUESS (confidence: low)
    int m_iCurrent;           // src: GUESS (confidence: low)
};

// Goes on to the next entry inside the bounds, through the chain of each cell in turn.
void GridIterator_005124d0::Next_004ee1f0()
{
    do
    {
        m_iCurrent = GetCurrent().m_uiFlagAndNext / 2;
        if (m_iCurrent == END)
        {
            SkipEmpty();
            if (m_iCurrent == END)
                return;
        }
    } while (!m_kBounds.Contains(GetCurrent().m_afPosition));
}
