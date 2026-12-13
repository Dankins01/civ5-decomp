// src: GUESS (confidence: low) [0x007d3080]
class Host_005e88c0
{
public:
    // src: GUESS (confidence: low) [0x007d3750]
    int GetPlayerCount(bool b);
};

// src: GUESS (confidence: low) [0x02c712e4]
extern Host_005e88c0* g_netHost_02c712e4;

// src: GUESS (confidence: low) [0x02c63de0]
extern int g_reserved_02c63de0;

// src: GUESS (confidence: low) [0x007bec50]
int GetFreePlayerSlots_007bec50()
{
    return g_netHost_02c712e4->GetPlayerCount(true) - g_reserved_02c63de0;
}
