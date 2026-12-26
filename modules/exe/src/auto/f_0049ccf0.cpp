// c5d-cflags: -/EHsc -/GL
// Sets up the base part of the application: accessibility shortcuts off, the lock of the running game, names and version.
// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_0049ccf0();
// src: GUESS (confidence: low)
class AccessibilityShortcuts_00465d30
{
public:
    // src: GUESS (confidence: low)
    AccessibilityShortcuts_00465d30() { SaveAndDisable(); }
    // src: GUESS (confidence: low) [0x00465d30]
    void SaveAndDisable();
    // src: GUESS (confidence: low)
    int m_ai00[9];
};
// src: GUESS (confidence: low)
class Mutex_00465c60
{
public:
    // src: GUESS (confidence: low) [0x00465c60]
    explicit Mutex_00465c60(bool bOwn);
    // src: GUESS (confidence: low)
    void* m_hMutex;
};
// src: GUESS (confidence: low)
class Names_0049cc30
{
public:
    // src: GUESS (confidence: low) [0x0049cc30]
    Names_0049cc30();
    // src: GUESS (confidence: low)
    int m_ai00[12];
};
// src: GUESS (confidence: low)
struct Version_0049ccf0
{
    // src: GUESS (confidence: low)
    Version_0049ccf0() : m_usMajor(0), m_usMinor(0), m_usBuild(0), m_usRevision(0) {}
    // src: GUESS (confidence: low)
    unsigned short m_usMajor;
    // src: GUESS (confidence: low)
    unsigned short m_usMinor;
    // src: GUESS (confidence: low)
    unsigned short m_usBuild;
    // src: GUESS (confidence: low)
    unsigned short m_usRevision;
};
// src: GUESS (confidence: low)
class Text_0049ccf0
{
public:
    // src: GUESS (confidence: low)
    __forceinline Text_0049ccf0() : m_pszText((char*)GetInitData_0049ccf0() + 12) {}
    // src: GUESS (confidence: low)
    char* m_pszText;
};
// src: GUESS (confidence: low)
class Base_0049cd90
{
public:
    // src: GUESS (confidence: low) [0x0049ccf0]
    Base_0049cd90(int iKind);
    // src: GUESS (confidence: low)
    virtual ~Base_0049cd90();
    // src: GUESS (confidence: low) [0x004669b0]
    void Init_004669b0(int iKind);
    // src: GUESS (confidence: low)
    bool m_b04;
    // src: GUESS (confidence: low)
    bool m_b05;
    // src: GUESS (confidence: low)
    bool m_b06;
    // src: GUESS (confidence: low)
    AccessibilityShortcuts_00465d30 m_kShortcuts;
    // src: GUESS (confidence: low)
    Mutex_00465c60 m_kMutex;
    // src: GUESS (confidence: low)
    Names_0049cc30 m_kNames;
    // src: GUESS (confidence: low)
    Version_0049ccf0 m_kVersion;
    // src: GUESS (confidence: low)
    Text_0049ccf0 m_kFirst;
    // src: GUESS (confidence: low)
    Text_0049ccf0 m_kSecond;
    // src: GUESS (confidence: low)
    int m_i70;
    // src: GUESS (confidence: low)
    int m_i74;
};

// src: GUESS (confidence: low) [0x0049ccf0]
Base_0049cd90::Base_0049cd90(int iKind) : m_kMutex(false)
{
    m_b04 = false;
    m_b05 = false;
    m_b06 = true;
    m_i70 = 0;
    m_i74 = 0;
    Init_004669b0(iKind);
}
