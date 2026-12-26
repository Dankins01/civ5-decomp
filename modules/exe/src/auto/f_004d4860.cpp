// c5d-cflags: -/EHsc +/GS-
// Reads the settings of how units look.
// src: EXE [0x0094f304]
extern const char g_szGlobalUnitScale_0094f304[];
// src: EXE [0x0094f318]
extern const char g_szGlobalunitscale_0094f318[];
// src: EXE [0x0094f328]
extern const char g_szDebugging_0094f328[];
// src: EXE [0x0094f334]
extern const char g_szAssetsUnitsUnitformation_0094f334[];
// src: GUESS (confidence: low)
class Fog_00560360
{
public:
    // src: GUESS (confidence: low) [0x00560360]
    void Load(bool bAgain);
};
// src: GUESS (confidence: low)
class ColorKeySystem_0055b6f0
{
public:
    // src: GUESS (confidence: low) [0x0055b6f0]
    void Load(bool bAgain);
};
// src: GUESS (confidence: low)
class Formations_00501c50
{
public:
    // src: GUESS (confidence: low) [0x00616bb0]
    void Load(const char* szFile);
};
// src: GUESS (confidence: low)
class Object_004763c0
{
public:
    // src: GUESS (confidence: low) [0x004763c0]
    Object_004763c0();
    // src: GUESS (confidence: low)
    char m_ac00[0x44];
};
// src: GUESS (confidence: low)
class Object_00476420 : public Object_004763c0
{
public:
    // src: GUESS (confidence: low) [0x00476420]
    ~Object_00476420();
    // src: GUESS (confidence: low) [0x00476470]
    bool Open_00476470(const char* szFile);
};
// src: GUESS (confidence: low)
class Settings_00508180
{
public:
    // src: GUESS (confidence: low) [0x00476650]
    bool GetFloat(const char* szSection, const char* szName, float* pfValue, const char* szComment, float fDefault);
};
// src: GUESS (confidence: low)
class Handle_00560620;
// src: GUESS (confidence: low)
class Shared_007a9020;
// src: GUESS (confidence: low)
class PairReset_00404990;
// src: GUESS (confidence: low) [0x00c16474]
extern Handle_00560620 g_kObject_00c16474;
// src: GUESS (confidence: low) [0x00c16398]
extern Shared_007a9020 g_kObject_00c16398;
// src: GUESS (confidence: low) [0x00a33f80]
extern PairReset_00404990 g_kFormations_00a33f80;
// src: GUESS (confidence: low) [0x00a33fb0]
extern float g_fUnitScale_00a33fb0;
// src: GUESS (confidence: low)
class Object_004d4860
{
public:
    // src: GUESS (confidence: low) [0x004d4860]
    void Load();
};

// src: GUESS (confidence: low) [0x004d4860]
void Object_004d4860::Load()
{
    ((Fog_00560360&)g_kObject_00c16474).Load(false);
    ((ColorKeySystem_0055b6f0&)g_kObject_00c16398).Load(false);
    Object_00476420 kSettings;
    kSettings.Open_00476470("Assets\\Units\\UnitVisConfig.ini");
    float fScale;
    ((Settings_00508180&)kSettings).GetFloat(g_szDebugging_0094f328, g_szGlobalunitscale_0094f318, &fScale,
                                             g_szGlobalUnitScale_0094f304, 100.0f);
    fScale *= 0.01f;
    ((Formations_00501c50&)g_kFormations_00a33f80).Load(g_szAssetsUnitsUnitformation_0094f334);
    g_fUnitScale_00a33fb0 = fScale;
}
