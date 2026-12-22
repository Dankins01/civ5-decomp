// Checks on a file load by its state: a load that has not started is started here with a
// performance warning and then finished; a finished one gives its result; a mutex error and any
// other state are reported as errors. The class name comes from the messages.

// src: GUESS (confidence: low) [0x00422eb0]
bool AssertMsg_008863b0(int iLevel, const char* szFormat, ...);

// src: GUESS (confidence: medium)
class FFileLoader
{
public:
    // src: GUESS (confidence: low)
    virtual void Unknown00();
    // src: GUESS (confidence: low)
    virtual void Begin(int iFlags);    // +0x04
    // src: GUESS (confidence: low)
    virtual void Unknown08();
    // src: GUESS (confidence: low)
    virtual int Finish();              // +0x0c

    // src: GUESS (confidence: low) [0x00489a50]
    int Check();

private:
    char m_ac004[4];
    // src: GUESS (confidence: low)
    int m_iState;                      // +0x08
    // src: GUESS (confidence: low)
    bool m_bDone;                      // +0x0c
    // src: GUESS (confidence: low)
    const char* m_pszFile;             // +0x10
    char m_ac014[0x110];
    // src: GUESS (confidence: low)
    int m_iResult;                     // +0x124
};

int FFileLoader::Check()
{
    switch (m_iState)
    {
    case 0:
        AssertMsg_008863b0(4, "Warning (performance): thread in FFileLoader has not begun loading (file=%s). Attempting load.\n", m_pszFile);
        Begin(0);
        return Finish();
    case 1:
        m_bDone = true;
        return m_iResult;
    case 2:
        AssertMsg_008863b0(1, "Error: internal mutex error in FFileLoader (file=%s)\n", m_pszFile);
        return 0;
    default:
        AssertMsg_008863b0(1, "Error: while FFileLoader loading (file=%s)", m_pszFile);
        return 0;
    }
}
