// Draws a panel's effects, its pieces and what it holds.
// src: GUESS (confidence: low)
class Drawer_005a1e10
{
public:
    // src: GUESS (confidence: low) [0x005a1e10]
    void Draw(int i1, void* pTarget, unsigned int ui3, unsigned int ui4, int i5, void* p6, int i7, void* pName);
};
// src: GUESS (confidence: low)
class PieceDrawer_0059f8b0
{
public:
    // src: GUESS (confidence: low) [0x0059f8b0]
    void Draw(void* pTarget);
};
// src: GUESS (confidence: low)
class EffectData_005a24b0
{
public:
    // src: GUESS (confidence: low) [0x005a3290]
    void Draw(void* pTarget, unsigned int ui2, int iWhat);
};
// src: GUESS (confidence: low)
struct Entry_005a38f0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_ai08[2];
};
// src: GUESS (confidence: low)
class Panel_005a38f0
{
public:
    // src: GUESS (confidence: low) [0x005a38f0]
    void Draw(void* pTarget, int iWhat);

    // src: GUESS (confidence: low)
    int m_ai00000[2];
    // src: GUESS (confidence: low)
    EffectData_005a24b0* m_pkData;
    // src: GUESS (confidence: low)
    char m_ac0000c[0x190];
    // src: GUESS (confidence: low)
    char m_ac0019c[0x14948];
    // src: GUESS (confidence: low)
    char m_ac14ae4[0x3298];
    // src: GUESS (confidence: low)
    Entry_005a38f0* m_pkEntries;
    // src: GUESS (confidence: low)
    char m_ac17d80[0x40];
    // src: GUESS (confidence: low)
    int m_i17dc0;
    // src: GUESS (confidence: low)
    char m_ac17dc4[0x20];
    // src: GUESS (confidence: low)
    int m_i17de4;
};

// src: GUESS (confidence: low) [0x005a38f0]
void Panel_005a38f0::Draw(void* pTarget, int iWhat)
{
    if (m_i17dc0 && m_pkEntries[m_i17de4].m_i04)
    {
        ((Drawer_005a1e10*)m_ac0019c)->Draw(0, pTarget, 8, 4, 0, 0, -1, (void*)"VisFX");
        ((PieceDrawer_0059f8b0*)m_ac14ae4)->Draw(pTarget);
    }
    if (m_pkData)
        m_pkData->Draw(pTarget, 0, iWhat);
}
