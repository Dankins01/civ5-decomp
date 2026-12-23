// src: GUESS (confidence: low)
struct Device_00849220 {
    int m_ai00[14];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct File_00849220 {
    int m_i00;  // src: GUESS (confidence: low)
    Device_00849220* m_pkDevice;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Driver_00849220 {
    int m_ai00[2];  // src: GUESS (confidence: low)
    int m_iKind;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Section_00849220 {
public:
    // src: GUESS (confidence: low) [0x0045e110]
    void Enter();
    // src: GUESS (confidence: low) [0x0045e120]
    void Leave();
    int m_ai00[9];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00920150]
int GetSize_00849220(File_00849220* pkFile);
// src: GUESS (confidence: low) [0x00848db0]
void OnRead_00849220();
typedef void (*Read__00849220)();
// src: GUESS (confidence: low) [0x00920110]
bool Read_00849220(void* pStream, int iSize, int iOffset, Read__00849220 pfnRead, void* pContext);
// src: GUESS (confidence: low) [0x0091ff90]
bool ReadDriver_00849220(File_00849220* pkFile, Driver_00849220* pkDriver);
// src: GUESS (confidence: low) [0x00b48714]
extern void* g_pStream_00849220;
// src: GUESS (confidence: low) [0x05df46b0]
extern int g_iContext_00849220;
// src: GUESS (confidence: low) [0x05df468c]
extern Section_00849220 g_kSection_00849220;
// src: GUESS (confidence: low) [0x05df4660]
extern Driver_00849220* g_pkDriver_00849220;
// src: GUESS (confidence: low) [0x00849220]
bool Load_00849220(File_00849220* pkFile)
{
    if (pkFile && pkFile->m_pkDevice->m_iKind != 0)
    {
        if (pkFile->m_pkDevice->m_iKind == 2)
        {
            int iSize = GetSize_00849220(pkFile);
            return Read_00849220(g_pStream_00849220, iSize, 0, &OnRead_00849220, &g_iContext_00849220);
        }
        g_kSection_00849220.Enter();
        Driver_00849220* pkDriver = g_pkDriver_00849220;
        if (pkDriver && pkFile->m_pkDevice->m_iKind == pkDriver->m_iKind)
        {
            bool bRead = ReadDriver_00849220(pkFile, pkDriver);
            g_kSection_00849220.Leave();
            return bRead;
        }
        g_kSection_00849220.Leave();
    }
    return false;
}
