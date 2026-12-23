// Takes the next step on a part, one way when there are entries and another when there are none.
// src: GUESS (confidence: low)
class Part_0085b130
{
public:
    // src: GUESS (confidence: low) [0x00860340]
    bool StepWithEntries();
    // src: GUESS (confidence: low) [0x0085f0d0]
    bool StepEmpty();

    // src: GUESS (confidence: low)
    char m_pad00[0x11c];
};

// src: GUESS (confidence: low)
class Owner_0085b130
{
public:
    // src: GUESS (confidence: low) [0x0085b130]
    bool Step();

    // src: GUESS (confidence: low)
    char m_pad00[0x34];
    // src: GUESS (confidence: low)
    Part_0085b130 m_kPart;
    // src: GUESS (confidence: low)
    unsigned int m_uiEntries;
};

bool Owner_0085b130::Step()
{
    if (m_uiEntries > 0)
        return m_kPart.StepWithEntries();
    return m_kPart.StepEmpty();
}
