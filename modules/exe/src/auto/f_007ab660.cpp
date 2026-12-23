// c5d-cflags: -/EHsc -/GL
// Sends the names of the 21 animation presets to the connected tool, when there is one.
// src: GUESS (confidence: low)
struct Buffer_007a5e50;
// src: GUESS (confidence: low)
struct PacketWriter_007a5e50
{
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007a5e50(Buffer_007a5e50* pBuffer, unsigned short usSize);
    // src: GUESS (confidence: low)
    ~PacketWriter_007a5e50() { Flush(); }
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* szText);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();

    // src: GUESS (confidence: low)
    char* m_pcCurrent;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    unsigned int m_uiRemaining;
    // src: GUESS (confidence: low)
    int m_i0c;
};

// src: GUESS (confidence: low)
struct PacketWriter_0065c1e0;
// src: GUESS (confidence: low) [0x007ab160]
bool WriteStringTable21_007ab160(const char* const* ppStrings, PacketWriter_0065c1e0& kWriter);

// src: GUESS (confidence: low)
struct Host_007ab660
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Buffer_007a5e50* m_pBuffer;
    // src: GUESS (confidence: low)
    unsigned short m_usSize;

    // src: GUESS (confidence: low) [0x007ab660]
    void SendAnimPresets();
};

void Host_007ab660::SendAnimPresets()
{
    const char* aszPresets[21] = {
        "IDLE (1000)",
        "ATTACK (1100)",
        "DEATH (1200)",
        "RUN (1400)",
        "START_RUN (10000)",
        "FORTIFY (1500)",
        "BOMBARD_DEFEND (1280)",
        "BOMBARD (1180)",
        "COMBAT_READY (1600)",
        "ATTACK_CHARGE (1140)",
        "RUN_CHARGE (1120)",
        "WORK (1900)",
        "SHOVEL (1910)",
        "RAKE (1920)",
        "AXE (1930)",
        "PICKAXE (1940)",
        "HAMMER (1950)",
        "CAPTURED (1195)",
        "ACTIVATE (1990)",
        "SHUFFLE (1450)",
        "ATTACK_SURFACETOAIR (1130)",
    };
    if (m_pBuffer)
    {
        PacketWriter_007a5e50 kWriter(m_pBuffer, m_usSize);
        kWriter.WriteString("UpdateAnimCodePresets");
        WriteStringTable21_007ab160(aszPresets, reinterpret_cast<PacketWriter_0065c1e0&>(kWriter));
    }
}
