// src: GUESS (confidence: low)
class Source_00880820 {
public:
    // src: GUESS (confidence: low) [0x00489dd0]
    bool Check(int iValue);
    unsigned char m_pad[0x104];  // src: GUESS (confidence: low)
    bool m_bDone;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Holder_00880820 {
public:
    // src: GUESS (confidence: low) [0x00880820]
    bool Check(int iValue);
private:
    bool IsDone() const { return !m_pkSource || m_pkSource->m_bDone; }
    Source_00880820* m_pkSource;  // src: GUESS (confidence: low)
};

// Without a source, or once it is done, every value passes.
bool Holder_00880820::Check(int iValue)
{
    if (IsDone())
        return true;
    return m_pkSource->Check(iValue);
}
