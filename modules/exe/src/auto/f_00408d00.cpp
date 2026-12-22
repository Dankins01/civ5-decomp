// c5d-cflags: +/Oy- -/EHsc
// Copies a version: its four numbers and its two texts.

// src: GUESS (confidence: low)
class String_00408d00
{
public:
    // src: GUESS (confidence: low) [0x0040a570]
    String_00408d00(const String_00408d00& kOther);
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Version_00408d00
{
    // src: GUESS (confidence: low) [0x00408d00]
    Version_00408d00(const Version_00408d00& kOther);
    unsigned short m_usMajor;   // src: GUESS (confidence: low)
    unsigned short m_usMinor;   // src: GUESS (confidence: low)
    unsigned short m_usPatch;   // src: GUESS (confidence: low)
    unsigned short m_usBuild;   // src: GUESS (confidence: low)
    String_00408d00 m_kFirst;   // +0x08, src: GUESS (confidence: low)
    String_00408d00 m_kSecond;  // +0x0c, src: GUESS (confidence: low)
};

Version_00408d00::Version_00408d00(const Version_00408d00& kOther)
    : m_usMajor(kOther.m_usMajor), m_usMinor(kOther.m_usMinor), m_usPatch(kOther.m_usPatch),
      m_usBuild(kOther.m_usBuild), m_kFirst(kOther.m_kFirst), m_kSecond(kOther.m_kSecond)
{
}
