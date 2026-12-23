// c5d-cflags: -/EHsc -/GL
// Brings the graphics settings within what the video card can do, and works out the sizes that depend on them.

// src: GUESS (confidence: low) [0x00c164c4]
extern unsigned int g_uiCache_00c164c4;
// src: GUESS (confidence: low) [0x00c164cc]
extern int g_iWire_00c164cc;
// src: GUESS (confidence: low) [0x00c164d4]
extern int g_iTerrainBlending_00c164d4;
// src: GUESS (confidence: low) [0x00c164d8]
extern int g_iTessellation_00c164d8;
// src: GUESS (confidence: low) [0x00c164dc]
extern unsigned int g_uiBlockWidth_00c164dc;
// src: GUESS (confidence: low) [0x00c164e0]
extern unsigned int g_uiBlockSide_00c164e0;
// src: GUESS (confidence: low) [0x00c164e4]
extern unsigned int g_uiBlockHeight_00c164e4;
// src: GUESS (confidence: low) [0x00c164e8]
extern unsigned int g_uiPool_00c164e8;
// src: GUESS (confidence: low) [0x00c164ec]
extern unsigned int g_uiMaxDetail_00c164ec;
// src: GUESS (confidence: low) [0x00c164f0]
extern unsigned int g_uiMaxNormal_00c164f0;
// src: GUESS (confidence: low) [0x00c164f4]
extern unsigned int g_uiMaxHeight_00c164f4;
// src: GUESS (confidence: low) [0x00c164f8]
extern unsigned int g_uiMaxTexture_00c164f8;
// src: GUESS (confidence: low) [0x00c164fc]
extern unsigned int g_uiShadows_00c164fc;
// src: GUESS (confidence: low) [0x00c16500]
extern int g_iSoftShadows_00c16500;
// src: GUESS (confidence: low) [0x00c16510]
extern unsigned int g_uiMipFilter_00c16510;
// src: GUESS (confidence: low) [0x00c16514]
extern unsigned int g_uiAnisotropy_00c16514;
// src: GUESS (confidence: low) [0x00c16518]
extern int g_iFog_00c16518;
// src: GUESS (confidence: low) [0x00c1651c]
extern unsigned int g_uiReflection_00c1651c;
// src: GUESS (confidence: low) [0x00c16520]
extern int g_iWater_00c16520;
// src: GUESS (confidence: low) [0x00c16524]
extern unsigned int g_uiShadowSize_00c16524;
// src: GUESS (confidence: low) [0x00c16534]
extern int g_iSamples_00c16534;
// src: GUESS (confidence: low) [0x00c16548]
extern int g_iFogShade_00c16548;
// src: GUESS (confidence: low) [0x00c1654c]
extern unsigned int g_uiRefraction_00c1654c;
// How new the card's drawing interface is.
// src: GUESS (confidence: low) [0x02cdad9c]
extern int g_iVideoLevel_02cdad9c;
// The numbers of samples that the card has, a bit each.
// src: GUESS (confidence: low) [0x02cd2d88]
extern unsigned int g_uiSampleBits_02cd2d88;
// Hands the settings on.
// src: GUESS (confidence: low) [0x00563c60]
void Apply_004b3f10();

// src: GUESS (confidence: low) [0x004b3f10]
void FixSettings_004b3f10(unsigned int uiFlags)
{
    int iSamples = g_iSamples_00c16534;
    while (iSamples > 1 && iSamples != 0 && !(g_uiSampleBits_02cd2d88 & (1 << iSamples)))
        iSamples >>= 1;
    g_iSamples_00c16534 = iSamples;
    if (g_iVideoLevel_02cdad9c < 7)
    {
        g_iTerrainBlending_00c164d4 = 0;
        g_uiShadows_00c164fc = 0;
        g_iSoftShadows_00c16500 = 0;
        if (g_uiMaxTexture_00c164f8 >= 0x800)
            g_uiMaxTexture_00c164f8 = 0x800;
        if (g_uiMaxHeight_00c164f4 >= 0x100)
            g_uiMaxHeight_00c164f4 = 0x100;
        if (g_uiMaxNormal_00c164f0 >= 0x80)
            g_uiMaxNormal_00c164f0 = 0x80;
        g_uiMaxDetail_00c164ec = 0;
        g_iSamples_00c16534 = 1;
    }
    if (g_uiAnisotropy_00c16514 >= 8)
        g_uiAnisotropy_00c16514 = 8;
    if (g_uiMipFilter_00c16510 >= 8)
        g_uiMipFilter_00c16510 = 8;
    if (uiFlags & 2)
    {
        g_iWater_00c16520 = 0;
        if (g_uiReflection_00c1651c >= 1)
            g_uiReflection_00c1651c = 1;
        if (g_uiRefraction_00c1654c >= 1)
            g_uiRefraction_00c1654c = 1;
    }
    if (g_iWater_00c16520 == 0 || g_iVideoLevel_02cdad9c < 10)
        g_iWire_00c164cc = 0;
    if (g_iVideoLevel_02cdad9c < 8)
        g_uiShadows_00c164fc = 0;
    if (g_uiShadows_00c164fc != 0)
    {
        switch (g_uiShadowSize_00c16524)
        {
        case 1:
            g_uiBlockHeight_00c164e4 = 0x100;
            g_uiBlockSide_00c164e0 = 0x40;
            g_uiBlockWidth_00c164dc = 0x100;
            g_iTessellation_00c164d8 = 0;
            g_uiMaxTexture_00c164f8 = 0;
            g_uiMaxNormal_00c164f0 = 0x100;
            g_uiMaxDetail_00c164ec = 0;
            g_uiPool_00c164e8 = 0x1000;
            break;
        case 2:
            g_uiBlockHeight_00c164e4 = 0x100;
            g_uiBlockSide_00c164e0 = 0x100;
            g_uiBlockWidth_00c164dc = 0x200;
            g_iTessellation_00c164d8 = 1;
            g_uiMaxTexture_00c164f8 = 0;
            g_uiMaxHeight_00c164f4 = 0;
            g_uiMaxNormal_00c164f0 = 0x100;
            g_uiMaxDetail_00c164ec = 0x40;
            g_uiPool_00c164e8 = 0x1000;
            break;
        case 3:
            g_uiBlockHeight_00c164e4 = 0x100;
            g_uiBlockSide_00c164e0 = 0x100;
            g_uiBlockWidth_00c164dc = 0x200;
            g_iTessellation_00c164d8 = 1;
            g_uiMaxTexture_00c164f8 = 0;
            g_uiMaxHeight_00c164f4 = 0;
            g_uiMaxNormal_00c164f0 = 0x100;
            g_uiMaxDetail_00c164ec = 0x40;
            g_uiPool_00c164e8 = 0x1800;
            break;
        default:
            g_uiBlockHeight_00c164e4 = 0x80;
            g_uiBlockSide_00c164e0 = 0x40;
            g_uiBlockWidth_00c164dc = 0x80;
            g_iTessellation_00c164d8 = 0;
            g_uiMaxNormal_00c164f0 = 0;
            g_uiMaxDetail_00c164ec = 0;
            g_uiPool_00c164e8 = 0x1000;
            break;
        }
    }
    else
    {
        g_iTessellation_00c164d8 = 0;
        switch (g_uiShadowSize_00c16524)
        {
        case 1:
        case 2:
            g_uiBlockHeight_00c164e4 = 0x100;
            g_uiBlockSide_00c164e0 = 0x40;
            g_uiBlockWidth_00c164dc = 0x100;
            break;
        case 3:
            g_uiBlockHeight_00c164e4 = 0x100;
            g_uiBlockSide_00c164e0 = 0x40;
            g_uiBlockWidth_00c164dc = 0x200;
            break;
        default:
            g_uiBlockHeight_00c164e4 = 0x80;
            g_uiBlockSide_00c164e0 = 0x40;
            g_uiBlockWidth_00c164dc = 0x80;
            break;
        }
    }
    if (g_uiMaxTexture_00c164f8 <= 0x10)
        g_uiMaxTexture_00c164f8 = 0x10;
    if (g_uiCache_00c164c4 & (g_uiCache_00c164c4 - 1))
    {
        unsigned int uiSize = 1;
        while (uiSize < g_uiCache_00c164c4)
            uiSize += uiSize;
        g_uiCache_00c164c4 = uiSize >> 1;
    }
    if (g_iFog_00c16518 == 0)
        g_iFogShade_00c16548 = 0;
    if (g_iWater_00c16520 == 0)
        g_iTessellation_00c164d8 = 0;
    Apply_004b3f10();
}
