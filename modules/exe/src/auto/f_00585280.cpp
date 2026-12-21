// src: GUESS (confidence: low) [0x00c2e70b]
extern bool g_bEnabledA_00585280;
// src: GUESS (confidence: low) [0x00c1649d]
extern bool g_bEnabledB_00585280;

// src: GUESS (confidence: low)
class Part_00585280 {
public:
    void Apply(int iValue);  // src: GUESS (confidence: low) [0x0056d0d0]
};

// src: GUESS (confidence: low)
class Owner_00585280 {
public:
    void Apply(int iValue);

    char m_ac00[0x20];  // src: GUESS (confidence: low)
    Part_00585280 m_kPart;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00585280]
void Owner_00585280::Apply(int iValue) {
    if (g_bEnabledA_00585280 && g_bEnabledB_00585280)
        m_kPart.Apply(iValue);
}
