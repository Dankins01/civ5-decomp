// Runs the per-entry step over a run of 64-byte entries, passing each one the same arguments.

// src: GUESS (confidence: low)
struct Entry_004de140
{
    // src: GUESS (confidence: low)
    char m_ac[0x40];
};

// src: GUESS (confidence: low)
class Runner_004de140
{
public:
    // src: GUESS (confidence: low) [0x004dd9a0]
    void Step(int iArg1, int iArg2, Entry_004de140* pEntry, int iArg5);

    // src: GUESS (confidence: low) [0x004de140]
    void StepAll(int iArg1, int iArg2, Entry_004de140* pEntries, unsigned int uiCount, int iArg5);
};

void Runner_004de140::StepAll(int iArg1, int iArg2, Entry_004de140* pEntries, unsigned int uiCount, int iArg5)
{
    while (uiCount-- != 0)
    {
        Step(iArg1, iArg2, pEntries, iArg5);
        ++pEntries;
    }
}