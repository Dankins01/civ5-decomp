// Stops the three message systems, each one in the way its current session needs.

// src: GUESS (confidence: low)
struct Session_007ad9b0
{
    char m_pad000[0x2b0];
    unsigned int m_uiFlags;  // +0x2b0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SystemA_007ad9b0
{
public:
    // src: GUESS (confidence: low) [0x0049d660]
    void StopHost();
    // src: GUESS (confidence: low) [0x0049d7a0]
    void StopClient();
    // src: GUESS (confidence: low) [0x0049d900]
    void Stop();
};
// src: GUESS (confidence: low)
class SystemB_007ad9b0
{
public:
    // src: GUESS (confidence: low) [0x0049c3c0]
    void StopHost();
    // src: GUESS (confidence: low) [0x0049c4b0]
    void StopClient();
    // src: GUESS (confidence: low) [0x0049c5c0]
    void Stop();
};
// src: GUESS (confidence: low)
class SystemC_007ad9b0
{
public:
    // src: GUESS (confidence: low) [0x004958b0]
    void Stop();
};
// src: GUESS (confidence: low) [0x02896500]
extern Session_007ad9b0* g_pSessionA_02896500;
// src: GUESS (confidence: low) [0x02895180]
extern Session_007ad9b0* g_pSessionB_02895180;
// src: GUESS (confidence: low) [0x02895780]
extern SystemA_007ad9b0 g_kSystemA_02895780;
// src: GUESS (confidence: low) [0x02894a00]
extern SystemB_007ad9b0 g_kSystemB_02894a00;
// src: GUESS (confidence: low) [0x01893980]
extern SystemC_007ad9b0 g_kSystemC_01893980;

// src: GUESS (confidence: low) [0x007ad9b0]
void StopSystems_007ad9b0()
{
    if (g_pSessionA_02896500 && (g_pSessionA_02896500->m_uiFlags & 2))
    {
        if (g_pSessionA_02896500->m_uiFlags & 1)
            g_kSystemA_02895780.StopHost();
        else
            g_kSystemA_02895780.StopClient();
    }
    else
        g_kSystemA_02895780.Stop();
    if (g_pSessionB_02895180 && (g_pSessionB_02895180->m_uiFlags & 2))
    {
        if (g_pSessionB_02895180->m_uiFlags & 1)
            g_kSystemB_02894a00.StopHost();
        else
            g_kSystemB_02894a00.StopClient();
    }
    else
        g_kSystemB_02894a00.Stop();
    g_kSystemC_01893980.Stop();
}
