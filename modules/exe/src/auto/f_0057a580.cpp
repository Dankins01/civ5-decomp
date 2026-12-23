// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
struct Source_0057a580 {
    // src: GUESS (confidence: low) [0x0082f020]
    Source_0057a580(int iKind, int iUsage, int iWidth, int iHeight, int iLevels, int iFormat, int iFlags, void* pData, int iPool);
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~Source_0057a580();
    int m_ai00[9];  // src: GUESS (confidence: low)
    int m_iValid;  // src: GUESS (confidence: low)
    int m_ai28[7];  // src: GUESS (confidence: low)
    unsigned int* m_puiPixels;  // src: GUESS (confidence: low)
    int m_ai48[184];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Record_0057a580 {
    int m_ai00[163];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
    int m_iFormat;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Textures_0057a580 {
public:
    // src: GUESS (confidence: low) [0x00822900]
    Record_0057a580* GetRecord(int iTexture);
    // src: GUESS (confidence: low) [0x008250d0]
    void Update(int iTexture, const Source_0057a580& kSource, int iFlags);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0057a580* g_pkTextures_0057a580;
// src: GUESS (confidence: low)
class Queue_0057a580 {
public:
    // src: GUESS (confidence: low) [0x008334e0]
    void Flush();
};
// src: GUESS (confidence: low)
class Image_0057a580 {
public:
    void Upload();
private:
    int m_ai00[4];  // src: GUESS (confidence: low)
    int* m_piTexture;  // src: GUESS (confidence: low)
    void* m_pData;  // src: GUESS (confidence: low)
    int m_ai18[14];  // src: GUESS (confidence: low)
    Queue_0057a580* m_pkQueue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0057a580]
void Image_0057a580::Upload()
{
    if (m_pData)
    {
        Record_0057a580* pkRecord = g_pkTextures_0057a580->GetRecord(*m_piTexture);
        Source_0057a580 kSource(28, 0, pkRecord->m_iWidth, pkRecord->m_iHeight, 1, pkRecord->m_iFormat, 65, m_pData, 0);
        g_pkTextures_0057a580->Update(*m_piTexture, kSource, 0);
    }
    else
        m_pkQueue->Flush();
}
