class Element_008398f0;
// src: GUESS (confidence: low)
struct Source_008398f0 {
    int m_ai0[8];  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    int m_i2C;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Flags_008398f0 {
public:
    // src: GUESS (confidence: low) [0x00836340]
    int FindEnd(int iFirst, int iSecond) const;
    // src: GUESS (confidence: low) [0x008398f0]
    void Apply(Source_008398f0* pkSource, int iCount);
private:
    int m_ai0[8];  // src: GUESS (confidence: low)
    Source_008398f0* m_pkSource;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00839120]
void Sample_008398f0(int iKind, Flags_008398f0* pkFlags, int iFirst, int iSecond, int iA, int iB, int iC, int iD, int iE, int iF, int iG, int iH, int iI);

void Flags_008398f0::Apply(Source_008398f0* pkSource, int iCount)
{
    m_pkSource = pkSource;
    if ((pkSource->m_i2C & 4) && pkSource->m_i24 == pkSource->m_i20)
    {
        Sample_008398f0(1, this, pkSource->m_i24, iCount, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        pkSource->m_i28 = FindEnd(pkSource->m_i24, iCount);
    }
}
