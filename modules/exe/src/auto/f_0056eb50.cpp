// Runs one step of the renderer over each of its groups.

// src: GUESS (confidence: low)
struct Group_0056eb50;

// src: GUESS (confidence: low)
class Renderer_0056eb50
{
public:
    // src: GUESS (confidence: low) [0x004f7230]
    bool Step(Group_0056eb50* pGroup, int i13e0, int i1400, int* piOut);
    // src: GUESS (confidence: low) [0x0056eb50]
    void StepAll();

    char m_pad0000[0x13d0];
    Group_0056eb50** m_ppGroups;  // +0x13d0, src: GUESS (confidence: medium)
    char m_pad13d4[0xc];
    int m_13e0;
    char m_pad13e4[0x1c];
    int m_1400;
    int m_1404;
    int m_iGroups;                // +0x1408, src: GUESS (confidence: medium)
};

void Renderer_0056eb50::StepAll()
{
    Group_0056eb50** ppEnd = m_ppGroups + m_iGroups;
    for (Group_0056eb50** ppGroup = m_ppGroups; ppGroup != ppEnd; ++ppGroup)
    {
        int iOut;
        Step(*ppGroup, m_13e0, m_1400, &iOut);
    }
}
