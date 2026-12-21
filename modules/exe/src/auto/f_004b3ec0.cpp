// src: GUESS (confidence: low) [0x00c16534]
extern int g_srcA_00c16534;
// src: GUESS (confidence: low) [0x02cd2d88]
extern unsigned int g_enabledMask_02cd2d88;
// src: GUESS (confidence: low) [0x02cdad9c]
extern int g_valB_004b5060;

// src: GUESS (confidence: low) [0x00563c60]
void Apply_00563c60();

// Halves the setting until it is one the mask allows; 1 when the level is below 7.
// src: GUESS (confidence: low) [0x004b3ec0]
void ClampSetting_004b3ec0() {
    int value = g_srcA_00c16534;
    if (value > 1) {
        unsigned int mask = g_enabledMask_02cd2d88;
        do {
            if (!value || (mask & (1 << value)))
                break;
            value >>= 1;
        } while (value > 1);
    }
    g_srcA_00c16534 = value;
    if (g_valB_004b5060 < 7)
        g_srcA_00c16534 = 1;
    Apply_00563c60();
}
