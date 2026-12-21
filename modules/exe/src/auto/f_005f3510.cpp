// src: GUESS (confidence: low)
class Part_005f3510 {
public:
    void Update();  // src: GUESS (confidence: low) [0x006c9360]
};

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0 {
    char m_ac0000[0x1460];  // src: GUESS (confidence: low)
    Part_005f3510* m_pPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: low) [0x005f3510]
void UpdatePart_005f3510() {
    g_pEngineOwner_0076c1c0->m_pPart->Update();
}
