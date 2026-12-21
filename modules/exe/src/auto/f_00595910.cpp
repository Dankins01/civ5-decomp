// c5d-review: the file names are file-local arrays: the original has a separate copy of each
// string, repeats included (this file was built without string pooling), and named arrays
// give those copies stable symbols where /GF- literals only get $SG numbers.
// Fills in the file names of the forest and jungle tree models, their textures and their
// overlay textures, one per art style (Europe, America, Asia, Africa, and Europe again for the
// fifth slot).

// src: GUESS (confidence: low)
static const char s_szForestEuropeModel_00595910[] = "forest_europe_2.gr2";
// src: GUESS (confidence: low)
static const char s_szForestAmericaModel_00595910[] = "forest_america_2.gr2";
// src: GUESS (confidence: low)
static const char s_szForestAsiaModel_00595910[] = "forest_asia_2.gr2";
// src: GUESS (confidence: low)
static const char s_szForestAfricaModel_00595910[] = "forest_africa_2.gr2";
// src: GUESS (confidence: low)
static const char s_szForestEuropeModel2_00595910[] = "forest_europe_2.gr2";
// src: GUESS (confidence: low)
static const char s_szJungleEuropeModel_00595910[] = "jungle_europe_2.gr2";
// src: GUESS (confidence: low)
static const char s_szJungleAmericaModel_00595910[] = "jungle_america_2.gr2";
// src: GUESS (confidence: low)
static const char s_szJungleAsiaModel_00595910[] = "jungle_asia_2.gr2";
// src: GUESS (confidence: low)
static const char s_szJungleAfricaModel_00595910[] = "jungle_africa_2.gr2";
// src: GUESS (confidence: low)
static const char s_szJungleEuropeModel2_00595910[] = "jungle_europe_2.gr2";
// src: GUESS (confidence: low)
static const char s_szForestEuropeTexture_00595910[] = "forest_europe_2.dds";
// src: GUESS (confidence: low)
static const char s_szForestAmericaTexture_00595910[] = "forest_america_2.dds";
// src: GUESS (confidence: low)
static const char s_szForestAsiaTexture_00595910[] = "forest_asia_2.dds";
// src: GUESS (confidence: low)
static const char s_szForestAfricaTexture_00595910[] = "forest_africa_2.dds";
// src: GUESS (confidence: low)
static const char s_szForestEuropeTexture2_00595910[] = "forest_europe_2.dds";
// src: GUESS (confidence: low)
static const char s_szJungleEuropeTexture_00595910[] = "jungle_europe_2.dds";
// src: GUESS (confidence: low)
static const char s_szJungleAmericaTexture_00595910[] = "jungle_america_2.dds";
// src: GUESS (confidence: low)
static const char s_szJungleAsiaTexture_00595910[] = "jungle_asia_2.dds";
// src: GUESS (confidence: low)
static const char s_szJungleAfricaTexture_00595910[] = "jungle_africa_2.dds";
// src: GUESS (confidence: low)
static const char s_szJungleEuropeTexture2_00595910[] = "jungle_europe_2.dds";
// src: GUESS (confidence: low)
static const char s_szForestEuropeOverlay_00595910[] = "forest_overlay_europe_2.dds";
// src: GUESS (confidence: low)
static const char s_szForestAmericaOverlay_00595910[] = "forest_overlay_america_2.dds";
// src: GUESS (confidence: low)
static const char s_szForestAsiaOverlay_00595910[] = "forest_overlay_asia_2.dds";
// src: GUESS (confidence: low)
static const char s_szForestAfricaOverlay_00595910[] = "forest_overlay_africa_2.dds";
// src: GUESS (confidence: low)
static const char s_szForestEuropeOverlay2_00595910[] = "forest_overlay_europe_2.dds";
// src: GUESS (confidence: low)
static const char s_szJungleEuropeOverlay_00595910[] = "jungle_overlay_europe_2.dds";
// src: GUESS (confidence: low)
static const char s_szJungleAmericaOverlay_00595910[] = "jungle_overlay_america_2.dds";
// src: GUESS (confidence: low)
static const char s_szJungleAsiaOverlay_00595910[] = "jungle_overlay_asia_2.dds";
// src: GUESS (confidence: low)
static const char s_szJungleAfricaOverlay_00595910[] = "jungle_overlay_africa_2.dds";
// src: GUESS (confidence: low)
static const char s_szJungleEuropeOverlay2_00595910[] = "jungle_overlay_europe_2.dds";

// src: GUESS (confidence: low)
struct FeatureArt_00595910
{
    char m_pad000[0x140];
    // src: GUESS (confidence: low)
    const char* m_aszModels[10];        // +0x140: 5 forest, then 5 jungle
    // src: GUESS (confidence: low)
    const char* m_aszTextures[10];      // +0x168
    // src: GUESS (confidence: low)
    const char* m_aszOverlays[10];      // +0x190

    void SetDefaultFileNames();
};

// src: GUESS (confidence: low) [0x00595910]
void FeatureArt_00595910::SetDefaultFileNames()
{
    m_aszModels[0] = s_szForestEuropeModel_00595910;
    m_aszModels[1] = s_szForestAmericaModel_00595910;
    m_aszModels[2] = s_szForestAsiaModel_00595910;
    m_aszModels[3] = s_szForestAfricaModel_00595910;
    m_aszModels[4] = s_szForestEuropeModel2_00595910;
    m_aszModels[5] = s_szJungleEuropeModel_00595910;
    m_aszModels[6] = s_szJungleAmericaModel_00595910;
    m_aszModels[7] = s_szJungleAsiaModel_00595910;
    m_aszModels[8] = s_szJungleAfricaModel_00595910;
    m_aszModels[9] = s_szJungleEuropeModel2_00595910;
    m_aszTextures[0] = s_szForestEuropeTexture_00595910;
    m_aszTextures[1] = s_szForestAmericaTexture_00595910;
    m_aszTextures[2] = s_szForestAsiaTexture_00595910;
    m_aszTextures[3] = s_szForestAfricaTexture_00595910;
    m_aszTextures[4] = s_szForestEuropeTexture2_00595910;
    m_aszTextures[5] = s_szJungleEuropeTexture_00595910;
    m_aszTextures[6] = s_szJungleAmericaTexture_00595910;
    m_aszTextures[7] = s_szJungleAsiaTexture_00595910;
    m_aszTextures[8] = s_szJungleAfricaTexture_00595910;
    m_aszTextures[9] = s_szJungleEuropeTexture2_00595910;
    m_aszOverlays[0] = s_szForestEuropeOverlay_00595910;
    m_aszOverlays[1] = s_szForestAmericaOverlay_00595910;
    m_aszOverlays[2] = s_szForestAsiaOverlay_00595910;
    m_aszOverlays[3] = s_szForestAfricaOverlay_00595910;
    m_aszOverlays[4] = s_szForestEuropeOverlay2_00595910;
    m_aszOverlays[5] = s_szJungleEuropeOverlay_00595910;
    m_aszOverlays[6] = s_szJungleAmericaOverlay_00595910;
    m_aszOverlays[7] = s_szJungleAsiaOverlay_00595910;
    m_aszOverlays[8] = s_szJungleAfricaOverlay_00595910;
    m_aszOverlays[9] = s_szJungleEuropeOverlay2_00595910;
}
