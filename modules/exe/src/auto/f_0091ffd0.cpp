// src: GUESS (confidence: low)
struct Options_0091ffd0 {
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    bool m_b8;  // src: GUESS (confidence: low)
    bool m_bHasExtra;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
    int m_iExtra;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00905910]
void Process_0091ffd0(Options_0091ffd0* pkOptions, int iA, int iB, int iC, int iExtra);

// src: GUESS (confidence: low) [0x0091ffd0]
void ProcessDefault_0091ffd0(int iA, int iB, int iC, int iExtra)
{
    Options_0091ffd0 kOptions;
    kOptions.m_i0 = 0;
    kOptions.m_i4 = 0;
    kOptions.m_b8 = true;
    kOptions.m_bHasExtra = iExtra != 0;
    kOptions.m_iC = 0;
    kOptions.m_iExtra = iExtra;
    Process_0091ffd0(&kOptions, iA, iB, iC, iExtra);
}
