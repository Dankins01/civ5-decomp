// Returns a copy of the global host's record (its path and two shared pointers).

// src: GUESS (confidence: low)
struct Record_004d6980
{
    // src: GUESS (confidence: low) [0x004d6980]
    Record_004d6980(const Record_004d6980& kOther);

    // src: GUESS (confidence: low)
    int m_ai[0x218 / 4];
};

// src: GUESS (confidence: low)
class Host_007062d0 : public Record_004d6980
{
};

// src: GUESS (confidence: low) [0x02c635d0]
extern Host_007062d0 g_host_02c635d0;

// src: GUESS (confidence: low) [0x0079a5d0]
Record_004d6980 GetHostRecord_0079a5d0()
{
    return g_host_02c635d0;
}
