// Steps the object at +0x10 (if any) and sets the two flags at +0x41/+0x42 (the argument is unused).

// src: GUESS (confidence: low) [0x00659a60]
class Class_00659a60
{
public:
    // src: GUESS (confidence: low) [0x0078fdc0]
    bool Step();
};

// src: GUESS (confidence: low) [0x0078deb0]
class Stepper_0078deb0
{
public:
    // src: GUESS (confidence: low) [0x0078deb0]
    void Refresh(int unused);

    // src: GUESS (confidence: low)
    char m_pad00[0x10];
    // src: GUESS (confidence: low)
    Class_00659a60* m_pTarget;
    // src: GUESS (confidence: low)
    char m_pad14[0x2d];
    // src: GUESS (confidence: low)
    bool m_bFlag41;
    // src: GUESS (confidence: low)
    bool m_bFlag42;
};

void Stepper_0078deb0::Refresh(int)
{
    if (m_pTarget)
        m_pTarget->Step();
    m_bFlag41 = true;
    m_bFlag42 = true;
}
