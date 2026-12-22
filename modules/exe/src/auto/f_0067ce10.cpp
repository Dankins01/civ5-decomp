// src: GUESS (confidence: low) [0x00627d00]
bool HandleAll_0067ce10(int iA, int iB, int iC, int iD);
// src: GUESS (confidence: low)
class Reader_0067ce10 {
public:
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(int iA, int iB, int iC);
private:
    int m_ai0[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Context_0067ce10 {
public:
    // src: GUESS (confidence: low) [0x0067ce10]
    bool Handle(int iA, int iB, int iC);
private:
    int m_ai0[9719];  // src: GUESS (confidence: low)
    Reader_0067ce10 m_kReader;  // src: GUESS (confidence: low)
};

bool Context_0067ce10::Handle(int iA, int iB, int iC)
{
    if (HandleAll_0067ce10(iA, iB, iC, -1))
        return true;
    if (iB != 0 && iC != 0)
        return m_kReader.FirstChild(iA, iB, iC);
    return false;
}
