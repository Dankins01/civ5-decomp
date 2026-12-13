// src: GUESS (confidence: low)
struct UnkPair8_004b46a0
{
    int a;
    int b;

    // src: GUESS (confidence: low) [0x004b46a0]
    bool NotEquals_004b46a0(const UnkPair8_004b46a0& other) const;
};

// src: GUESS (confidence: low) [0x00c16534]
extern int g_srcA_00c16534;
// src: GUESS (confidence: low) [0x00c16538]
extern char g_srcB_00c16538;
// src: GUESS (confidence: low) [0x00c1653c]
extern int g_srcC_00c1653c;
// src: GUESS (confidence: low) [0x00c27220]
extern int g_srcD_00c27220;
// src: GUESS (confidence: low) [0x00c27224]
extern int g_srcE_00c27224;
// src: GUESS (confidence: low) [0x00b4f47c]
extern int g_dstA_00b4f47c;
// src: GUESS (confidence: low) [0x00b4f478]
extern char g_dstB_00b4f478;
// src: GUESS (confidence: low) [0x00b4f474]
extern int g_dstC_00b4f474;
// src: GUESS (confidence: low) [0x00b4f544]
extern UnkPair8_004b46a0 g_applied_004b4e80;

// src: GUESS (confidence: low) [0x004b4e80]
bool HaveGlobalsChanged_004b4e80()
{
    if (g_dstA_00b4f47c != g_srcA_00c16534)
        return true;
    if (g_dstB_00b4f478 != g_srcB_00c16538)
        return true;
    if (g_dstC_00b4f474 != g_srcC_00c1653c)
        return true;
    UnkPair8_004b46a0 cur;
    cur.a = g_srcD_00c27220;
    cur.b = g_srcE_00c27224;
    return g_applied_004b4e80.NotEquals_004b46a0(cur) ? true : false;
}
