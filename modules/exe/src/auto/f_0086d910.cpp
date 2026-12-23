// c5d-cflags: -/GL
// Copy assignment of a settings record: numbers and flags as they are, eight strings through FireWorks' Assign.

// FireWorks string (f_00492230.cpp); the length sits 8 bytes before the text.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
    char* m_szData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class String_0086d910 : public SaveString_007975e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_0086d910& operator=(const String_0086d910& kOther)
    {
        Assign(((const int*)kOther.m_szData)[-2], kOther.m_szData, 0);
        return *this;
    }
};

// src: GUESS (confidence: low)
struct Id_0086d910
{
    int m_ai[3];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Settings_0086d910
{
    // src: GUESS (confidence: low) [0x0086d910]
    Settings_0086d910& operator=(const Settings_0086d910& kOther);
    float m_f00;  // src: GUESS (confidence: low)
    float m_f04;  // src: GUESS (confidence: low)
    bool m_b08;  // src: GUESS (confidence: low)
    float m_f0c;  // src: GUESS (confidence: low)
    float m_f10;  // src: GUESS (confidence: low)
    String_0086d910 m_str14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    bool m_b1c;  // src: GUESS (confidence: low)
    int m_i20;  // src: GUESS (confidence: low)
    int m_i24;  // src: GUESS (confidence: low)
    int m_i28;  // src: GUESS (confidence: low)
    String_0086d910 m_str2c;  // src: GUESS (confidence: low)
    String_0086d910 m_str30;  // src: GUESS (confidence: low)
    String_0086d910 m_str34;  // src: GUESS (confidence: low)
    String_0086d910 m_str38;  // src: GUESS (confidence: low)
    String_0086d910 m_str3c;  // src: GUESS (confidence: low)
    String_0086d910 m_str40;  // src: GUESS (confidence: low)
    String_0086d910 m_str44;  // src: GUESS (confidence: low)
    int m_i48;  // src: GUESS (confidence: low)
    int m_i4c;  // src: GUESS (confidence: low)
    float m_f50;  // src: GUESS (confidence: low)
    float m_f54;  // src: GUESS (confidence: low)
    float m_f58;  // src: GUESS (confidence: low)
    int m_i5c;  // src: GUESS (confidence: low)
    bool m_b60;  // src: GUESS (confidence: low)
    bool m_b61;  // src: GUESS (confidence: low)
    bool m_b62;  // src: GUESS (confidence: low)
    bool m_b63;  // src: GUESS (confidence: low)
    Id_0086d910 m_k64;  // src: GUESS (confidence: low)
};

Settings_0086d910& Settings_0086d910::operator=(const Settings_0086d910& kOther)
{
    m_f00 = kOther.m_f00;
    m_f04 = kOther.m_f04;
    m_b08 = kOther.m_b08;
    m_f0c = kOther.m_f0c;
    m_f10 = kOther.m_f10;
    m_str14 = kOther.m_str14;
    m_i18 = kOther.m_i18;
    m_b1c = kOther.m_b1c;
    m_i20 = kOther.m_i20;
    m_i24 = kOther.m_i24;
    m_i28 = kOther.m_i28;
    m_str2c = kOther.m_str2c;
    m_str30 = kOther.m_str30;
    m_str34 = kOther.m_str34;
    m_str38 = kOther.m_str38;
    m_str3c = kOther.m_str3c;
    m_str40 = kOther.m_str40;
    m_str44 = kOther.m_str44;
    m_i48 = kOther.m_i48;
    m_i4c = kOther.m_i4c;
    m_f50 = kOther.m_f50;
    m_f54 = kOther.m_f54;
    m_f58 = kOther.m_f58;
    m_i5c = kOther.m_i5c;
    m_b60 = kOther.m_b60;
    m_b61 = kOther.m_b61;
    m_b62 = kOther.m_b62;
    m_b63 = kOther.m_b63;
    m_k64 = kOther.m_k64;
    return *this;
}
