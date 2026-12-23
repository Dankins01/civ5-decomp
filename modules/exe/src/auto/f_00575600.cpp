// c5d-cflags: -/GL
// Runs one step of the renderer over each of its groups.

// src: GUESS (confidence: low)
struct Group_0056eb50;

// src: GUESS (confidence: low)
class Renderer_0056eb50
{
public:
    // src: GUESS (confidence: low) [0x004f7230]
    bool Step(Group_0056eb50* pGroup, int iFirst, int iSecond, int* piOut);
};

// src: GUESS (confidence: low)
class Renderer_00575600 : public Renderer_0056eb50
{
public:
    // src: GUESS (confidence: low) [0x00575600]
    void StepAll();

    char m_pad0000[0x1424];
    Group_0056eb50** m_ppGroups;  // +0x15bc, src: GUESS (confidence: medium)
    char m_pad1428[0xc];
    int m_1434;
    char m_pad1438[0x1c];
    int m_1454;
    int m_1458;
    int m_iGroups;                // +0x145c, src: GUESS (confidence: medium)
};

void Renderer_00575600::StepAll()
{
    Group_0056eb50** ppEnd = m_ppGroups + m_iGroups;
    for (Group_0056eb50** ppGroup = m_ppGroups; ppGroup != ppEnd; ++ppGroup)
    {
        int iOut;
        Step(*ppGroup, m_1434, m_1454, &iOut);
    }
}
