// src: GUESS (confidence: low)
class Queue_005e8640 {
public:
    // src: GUESS (confidence: low) [0x00829030]
    void SetTexture(const char* szName, int iTexture);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Queue_005e8640* g_pkQueue_005e8640;
// src: GUESS (confidence: low) [0x005e6810]
void ReadSettings_005e8640(const char* szFile, class Waves_005e8640* pkWaves);

// src: GUESS (confidence: low)
class Waves_005e8640 {
public:
    // src: GUESS (confidence: low) [0x005e8640]
    void Load();
private:
    // src: GUESS (confidence: low) [0x005e77b0]
    void CreateShaders();
    // src: GUESS (confidence: low) [0x005e7a00]
    void CreateMeshes();
    int m_ai0[26];  // src: GUESS (confidence: low)
    int m_iTexture;  // src: GUESS (confidence: low)
};

void Waves_005e8640::Load()
{
    ReadSettings_005e8640("WaveSettings.xml", this);
    CreateShaders();
    CreateMeshes();
    g_pkQueue_005e8640->SetTexture("Wave_Coastline_ALL.dds", m_iTexture);
}
