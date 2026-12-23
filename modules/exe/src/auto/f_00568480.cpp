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
class Renderer_00568480 : public Renderer_0056eb50
{
public:
    // src: GUESS (confidence: low) [0x00568480]
    void StepAll();

    char m_pad0000[0x13d4];
    Group_0056eb50** m_ppGroups;  // +0x15bc, src: GUESS (confidence: medium)
    char m_pad13d8[0xc];
    int m_13e4;
    char m_pad13e8[0x1c];
    int m_1404;
    int m_1408;
    int m_iGroups;                // +0x140c, src: GUESS (confidence: medium)
};

void Renderer_00568480::StepAll()
{
    Group_0056eb50** ppEnd = m_ppGroups + m_iGroups;
    for (Group_0056eb50** ppGroup = m_ppGroups; ppGroup != ppEnd; ++ppGroup)
    {
        int iOut;
        Step(*ppGroup, m_13e4, m_1404, &iOut);
    }
}
