// c5d-cflags: -/EHsc -/GL
// Draws every group of the list.
// src: GUESS (confidence: low)
struct Group_0056eb50;
// src: GUESS (confidence: low)
class Renderer_0056eb50
{
public:
    // src: GUESS (confidence: low) [0x004f7230]
    bool Step(Group_0056eb50* pkGroup, int iFirst, int iSecond, int* piOut);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Drawer_0059b310
{
public:
    // src: GUESS (confidence: low) [0x00599f30]
    void DrawGroups();
    int m_i0000;  // src: GUESS (confidence: low)
    Renderer_0056eb50 m_kRenderer;  // src: GUESS (confidence: low)
    char m_ac0008[0x13e8 - 8];  // src: GUESS (confidence: low)
    Group_0056eb50** m_ppkGroups;  // src: GUESS (confidence: low)
    char m_ac13ec[0x13f8 - 0x13ec];  // src: GUESS (confidence: low)
    int m_i13f8;  // src: GUESS (confidence: low)
    char m_ac13fc[0x1418 - 0x13fc];  // src: GUESS (confidence: low)
    int m_i1418;  // src: GUESS (confidence: low)
    int m_i141c;  // src: GUESS (confidence: low)
    unsigned int m_uiGroups;  // src: GUESS (confidence: low)
};

void Drawer_0059b310::DrawGroups()
{
    Group_0056eb50** ppkEnd = m_ppkGroups + m_uiGroups;
    for (Group_0056eb50** ppk = m_ppkGroups; ppk != ppkEnd; ++ppk)
    {
        int iOut;
        m_kRenderer.Step(*ppk, m_i13f8, m_i1418, &iOut);
    }
}
