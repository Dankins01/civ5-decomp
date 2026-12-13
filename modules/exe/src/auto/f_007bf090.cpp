// src: GUESS (confidence: low) [0x007d3080]
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d3750]
    int GetPlayerCount(bool b);
};

// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;

// src: GUESS (confidence: low) [0x02c63de4]
extern int g_limit_02c63de4;

// src: GUESS (confidence: low) [0x007bf090]
bool IsOverLimit_007bf090()
{
    return g_limit_02c63de4 < g_netHost_02c712e4->GetPlayerCount(false);
}
