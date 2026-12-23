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
class Renderer_00575650 : public Renderer_0056eb50
{
public:
    // src: GUESS (confidence: low) [0x00575650]
    void StepAll();

    char m_pad0000[0x1610];
    Group_0056eb50** m_ppGroups;  // +0x15bc, src: GUESS (confidence: medium)
    char m_pad1614[0xc];
    int m_1620;
    char m_pad1624[0x1c];
    int m_1640;
    int m_1644;
    int m_iGroups;                // +0x1648, src: GUESS (confidence: medium)
};

void Renderer_00575650::StepAll()
{
    Group_0056eb50** ppEnd = m_ppGroups + m_iGroups;
    for (Group_0056eb50** ppGroup = m_ppGroups; ppGroup != ppEnd; ++ppGroup)
    {
        int iOut;
        Step(*ppGroup, m_1620, m_1640, &iOut);
    }
}
