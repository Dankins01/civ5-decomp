// Resets the global host object.

// src: GUESS (confidence: low) [0x007062d0]
class Host_007062d0
{
public:
    // src: GUESS (confidence: low) [0x004d6cf0]
    void Reset();
};

// src: GUESS (confidence: low) [0x02c635d0]
extern Host_007062d0 g_host_02c635d0;

// src: GUESS (confidence: low) [0x00799bc0]
void ResetHost_00799bc0()
{
    g_host_02c635d0.Reset();
}
