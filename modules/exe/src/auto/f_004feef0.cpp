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
class Renderer_004feef0 : public Renderer_0056eb50
{
public:
    // src: GUESS (confidence: low) [0x004feef0]
    void StepAll();

    char m_pad0000[0x13cc];
    Group_0056eb50** m_ppGroups;  // +0x15bc, src: GUESS (confidence: medium)
    char m_pad13d0[0xc];
    int m_13dc;
    char m_pad13e0[0x1c];
    int m_13fc;
    int m_1400;
    int m_iGroups;                // +0x1404, src: GUESS (confidence: medium)
};

void Renderer_004feef0::StepAll()
{
    Group_0056eb50** ppEnd = m_ppGroups + m_iGroups;
    for (Group_0056eb50** ppGroup = m_ppGroups; ppGroup != ppEnd; ++ppGroup)
    {
        int iOut;
        Step(*ppGroup, m_13dc, m_13fc, &iOut);
    }
}
