// c5d-cflags: -/GL
// The types of f_0059b780.cpp.
// src: GUESS (confidence: low)
struct Box_005962a0
{
    float minX;
    float minY;
    float maxX;
    float maxY;
};

// src: GUESS (confidence: low)
class Region_005962a0
{
public:
    // src: GUESS (confidence: low) [0x005962a0]
    void TestOverlap(const Box_005962a0* box);

    // src: GUESS (confidence: low)
    bool m_outside;
    // src: GUESS (confidence: low)
    Box_005962a0 m_box;
};

// src: GUESS (confidence: low)
struct Item_00599010
{
    int m_iNext;                 // src: GUESS (confidence: low)
    int m_i04;                   // src: GUESS (confidence: low)
    Region_005962a0 m_kRegion;   // src: GUESS (confidence: low)
    char m_pad1c[0x70];          // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class List_00599010
{
public:
    // src: GUESS (confidence: low) [0x00599010]
    void TestOverlap(int iUnused, Box_005962a0 kBox);

private:
    enum { END = 0xfffffff };

    char m_pad00[0x80];        // src: GUESS (confidence: low)
    Item_00599010* m_pItems;   // src: GUESS (confidence: low)
    char m_pad84[0xc];         // src: GUESS (confidence: low)
    int m_iFirst;              // src: GUESS (confidence: low)
};

// Tests the box against the region of every item in the list.
void List_00599010::TestOverlap(int iUnused, Box_005962a0 kBox)
{
    int i = m_iFirst;
    while (i != END)
    {
        Item_00599010* pItem = m_pItems + i;
        pItem->m_kRegion.TestOverlap(&kBox);
        if (i == END)
            i = m_iFirst;
        else
            i = m_pItems[i].m_iNext;
    }
}
