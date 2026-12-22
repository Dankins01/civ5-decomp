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
class Renderer_005a9380 : public Renderer_0056eb50
{
public:
    // src: GUESS (confidence: low) [0x005a9380]
    void StepAll();

    char m_pad0000[0x15bc];
    Group_0056eb50** m_ppGroups;  // +0x15bc, src: GUESS (confidence: medium)
    char m_pad15c0[0xc];
    int m_15cc;
    char m_pad15d0[0x1c];
    int m_15ec;
    int m_15f0;
    int m_iGroups;                // +0x15f4, src: GUESS (confidence: medium)
};

void Renderer_005a9380::StepAll()
{
    Group_0056eb50** ppEnd = m_ppGroups + m_iGroups;
    for (Group_0056eb50** ppGroup = m_ppGroups; ppGroup != ppEnd; ++ppGroup)
    {
        int iOut;
        Step(*ppGroup, m_15cc, m_15ec, &iOut);
    }
}
