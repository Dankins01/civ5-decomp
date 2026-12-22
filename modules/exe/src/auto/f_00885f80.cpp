// Opens the capture filter on this sound system's driver (OpenCaptureFilter, f_00888980.cpp),
// writing to the given file; does nothing and fails when one is already open.

// src: GUESS (confidence: low) [0x00888980]
unsigned int OpenCaptureFilter_00888980(void* hDriver, const char* pszFile);

// src: GUESS (confidence: low)
class Capture_00885f80
{
public:
    // src: GUESS (confidence: low) [0x00885f80]
    bool StartCapture(const char* pszFile);
    // src: GUESS (confidence: low)
    void* GetDriver() const { return m_hDriver; }

    // src: GUESS (confidence: low)
    char m_pad00[0x38];
    // src: GUESS (confidence: low)
    void* m_hDriver;  // +0x38
    // src: GUESS (confidence: low)
    char m_pad3c[0x28];
    // src: GUESS (confidence: low)
    unsigned int m_hCapture;  // +0x64
};

bool Capture_00885f80::StartCapture(const char* pszFile)
{
    if (m_hCapture != 0)
        return false;
    m_hCapture = OpenCaptureFilter_00888980(GetDriver(), pszFile);
    return m_hCapture != 0;
}
