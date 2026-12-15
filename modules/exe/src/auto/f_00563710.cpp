// Fills a settings record from one of four presets and resets two shared view globals (an
// offset of 0 and a 16:9 aspect ratio); an unknown preset only resets the globals.

// src: GUESS (confidence: low)
struct PresetSettings_00563710
{
    // src: GUESS (confidence: low)
    int m_i00;            // +0x00
    // src: GUESS (confidence: low)
    int m_i04;            // +0x04
    // src: GUESS (confidence: low)
    bool m_b08;           // +0x08
    // src: GUESS (confidence: low)
    bool m_b09;           // +0x09
    // src: GUESS (confidence: low)
    bool m_b0a;           // +0x0a
    char m_pad0b;
    // src: GUESS (confidence: low)
    bool m_b0c;           // +0x0c
    // src: GUESS (confidence: low)
    bool m_b0d;           // +0x0d
    char m_pad0e[2];
    // src: GUESS (confidence: low)
    int m_i10;            // +0x10
    // src: GUESS (confidence: low)
    int m_i14;            // +0x14
    // src: GUESS (confidence: low)
    int m_i18;            // +0x18
    char m_pad1c[8];
    // src: GUESS (confidence: low)
    bool m_b24;           // +0x24
    // src: GUESS (confidence: low)
    bool m_b25;           // +0x25
    // src: GUESS (confidence: low)
    bool m_b26;           // +0x26
    char m_pad27;
    // src: GUESS (confidence: low)
    int m_i28;            // +0x28
    // src: GUESS (confidence: low)
    int m_iPreset;        // +0x2c
    // src: GUESS (confidence: low)
    bool m_b30;           // +0x30
};

// src: GUESS (confidence: low) [0x00c164ac]
extern float g_fViewOffset_00563710;
// src: GUESS (confidence: low) [0x00c164b0]
extern float g_fViewAspect_00563710;

// src: GUESS (confidence: low) [0x00563710]
void ApplyPreset_00563710(int iPreset, PresetSettings_00563710* pSettings)
{
    pSettings->m_iPreset = iPreset;
    switch (iPreset)
    {
    case 0:
        pSettings->m_i00 = 2;
        pSettings->m_i04 = 4;
        pSettings->m_b0c = false;
        pSettings->m_b08 = false;
        pSettings->m_b09 = false;
        pSettings->m_i10 = 0;
        pSettings->m_i14 = 0;
        pSettings->m_i18 = 0;
        pSettings->m_b24 = false;
        pSettings->m_b25 = false;
        pSettings->m_b26 = false;
        pSettings->m_b0a = false;
        pSettings->m_b0d = false;
        pSettings->m_i28 = 1;
        pSettings->m_b30 = true;
        break;
    case 1:
        pSettings->m_i00 = 2;
        pSettings->m_i04 = 4;
        pSettings->m_b0c = false;
        pSettings->m_b08 = true;
        pSettings->m_b09 = false;
        pSettings->m_i10 = 0;
        pSettings->m_i14 = 0;
        pSettings->m_i18 = 0;
        pSettings->m_b24 = false;
        pSettings->m_b25 = false;
        pSettings->m_b26 = true;
        pSettings->m_b0a = false;
        pSettings->m_b0d = false;
        pSettings->m_i28 = 1;
        pSettings->m_b30 = false;
        break;
    case 2:
        pSettings->m_i00 = 1;
        pSettings->m_i04 = 2;
        pSettings->m_b0c = true;
        pSettings->m_b08 = true;
        pSettings->m_b09 = true;
        pSettings->m_i10 = 0x400;
        pSettings->m_i14 = 1;
        pSettings->m_i18 = 0x400;
        pSettings->m_b24 = true;
        pSettings->m_b25 = true;
        pSettings->m_b26 = true;
        pSettings->m_b0a = false;
        pSettings->m_b0d = false;
        pSettings->m_i28 = -1;
        pSettings->m_b30 = false;
        break;
    case 3:
        pSettings->m_i00 = 0;
        pSettings->m_i04 = 0;
        pSettings->m_b0c = true;
        pSettings->m_b08 = true;
        pSettings->m_b09 = true;
        pSettings->m_i10 = 0x400;
        pSettings->m_i14 = 2;
        pSettings->m_i18 = 0x400;
        pSettings->m_b24 = true;
        pSettings->m_b25 = true;
        pSettings->m_b26 = true;
        pSettings->m_b0a = true;
        pSettings->m_b0d = true;
        pSettings->m_i28 = -1;
        pSettings->m_b30 = false;
        break;
    }
    g_fViewAspect_00563710 = 16.0f / 9.0f;
    g_fViewOffset_00563710 = 0.0f;
}
