// c5d-cflags: -/EHsc -/GL +/GS-
// Reads the lengths of the units' heartbeat sounds from the audio settings file.

// "AudioParams"; the game holds this text twice.
// src: EXE [0x009cf6b0]
extern const char g_szAudioParams_0086d320[];

// "GameOptions"; the game holds this text twice.
// src: EXE [0x009cf6ec]
extern const char g_szGameOptions_0086d320[];

// src: GUESS (confidence: low) [0x00422eb0]
bool Log_0086d320(int iLevel, const char* szFormat, ...);

// src: GUESS (confidence: low)
class XmlNode_0086d320
{
public:
    // src: GUESS (confidence: low) [0x0047da50]
    XmlNode_0086d320();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlNode_0086d320();
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(XmlNode_0086d320* pResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low) [0x0047a770]
    bool FirstChild(class XmlValue_0086d320* pResult, const char* szName, unsigned int uiLength) const;
    // src: GUESS (confidence: low)
    __forceinline bool GetFloat(float* pfValue, const char* szName, unsigned int uiLength) const;

    void* m_pvDocument;
    void* m_pvNode;
};
// src: GUESS (confidence: low)
class XmlValue_0086d320
{
public:
    // src: GUESS (confidence: low) [0x0047a4c0]
    XmlValue_0086d320();
    // src: GUESS (confidence: low) [0x0047a500]
    ~XmlValue_0086d320();
    // src: GUESS (confidence: low) [0x0047a270]
    bool GetFloat(float* pfValue) const;

    void* m_pvDocument;
    void* m_pvNode;
};
__forceinline bool XmlNode_0086d320::GetFloat(float* pfValue, const char* szName, unsigned int uiLength) const
{
    XmlValue_0086d320 kValue;
    if (FirstChild(&kValue, szName, uiLength))
        return kValue.GetFloat(pfValue);
    return false;
}
// src: GUESS (confidence: low)
class XmlDocument_0086d320
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_0086d320();
    // src: GUESS (confidence: low) [0x004798e0]
    virtual ~XmlDocument_0086d320();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szPath);
    // src: GUESS (confidence: low) [0x00479c80]
    bool GetRoot(XmlNode_0086d320* pResult, const char* szName);

    char* m_pcText;
    void* m_pvData;
};
// src: GUESS (confidence: low)
class AudioManager_0086d320
{
public:
    // src: GUESS (confidence: low) [0x0086d320]
    bool LoadParams(const char* szPath);

    char m_ac000[0xc0];
    bool m_bReady;                 // +0x0c0
    char m_ac0c1[0x53];
    float m_fHeartbeatLength;        // +0x114
    float m_fCombatHeartbeatLength;
    float m_fHeartbeatFadeLength;
};

bool AudioManager_0086d320::LoadParams(const char* szPath)
{
    if (!m_bReady)
        return false;
    XmlDocument_0086d320 kDocument;
    XmlNode_0086d320 kRoot;
    if (!kDocument.Load(szPath))
    {
        Log_0086d320(1, "Error parsing audio XML file '%s'", szPath);
        return false;
    }
    if (!kDocument.GetRoot(&kRoot, g_szAudioParams_0086d320))
    {
        Log_0086d320(1, "XML ERROR: No <AudioParams> in XML file '%s'", szPath);
        return false;
    }
    XmlNode_0086d320 kOptions;
    kRoot.FirstChild(&kOptions, g_szGameOptions_0086d320, 11);
    kOptions.GetFloat(&m_fHeartbeatFadeLength, "fUnitLoopHeartbeatFadeLength", 28);
    kOptions.GetFloat(&m_fHeartbeatLength, "fUnitLoopHeartbeatLength", 24);
    kOptions.GetFloat(&m_fCombatHeartbeatLength, "fUnitLoopCombatHeartbeatLength", 30);
    return true;
}
