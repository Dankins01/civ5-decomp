// src: GUESS (confidence: low)
struct Result_0056dcc0 {
    int m_ai0[3];  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Builder_0056dcc0 {
public:
    // src: GUESS (confidence: low) [0x0056dcc0]
    void Build(Result_0056dcc0* pkResult, int iA, int iB);
private:
    // src: GUESS (confidence: low) [0x0056cc30]
    int BuildFirst(int iB, int iA, Result_0056dcc0* pkResult, int* piTable);
    // src: GUESS (confidence: low) [0x0056da00]
    int BuildSecond(int iB, int iA, Result_0056dcc0* pkResult, int* piTable);
    // src: GUESS (confidence: low) [0x0056cca0]
    int BuildThird(int iB, int iA, Result_0056dcc0* pkResult, int* piTable);
    int m_ai0[56];  // src: GUESS (confidence: low)
    int m_aiE0[108];  // src: GUESS (confidence: low)
    int m_ai290[60];  // src: GUESS (confidence: low)
    int m_ai380[1];  // src: GUESS (confidence: low)
};

void Builder_0056dcc0::Build(Result_0056dcc0* pkResult, int iA, int iB)
{
    pkResult->m_iC = BuildFirst(iB, iA, pkResult, m_aiE0);
    pkResult->m_i14 = BuildSecond(iB, iA, pkResult, m_ai290);
    pkResult->m_i10 = BuildThird(iB, iA, pkResult, m_ai380);
}
