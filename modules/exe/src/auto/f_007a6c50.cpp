// c5d-cflags: -/EHsc -/GL
// Sends the small pictures that belong to an item: a begin record, then image, name and place of each one, and an end
// record.

// src: GUESS (confidence: low)
struct PacketBuffer_007d9a10;
// src: GUESS (confidence: low)
struct PacketWriter_007d9a10
{
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007d9a10(PacketBuffer_007d9a10* pBuffer, unsigned short usHeader);
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* sz);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    template <class T> __forceinline bool Write(T kValue)
    {
        if (m_rem < sizeof(T))
            return false;
        *(T*)m_pCur = kValue;
        m_rem -= sizeof(T);
        m_pCur += sizeof(T);
        return true;
    }
    char* m_pCur;
    unsigned int m_cap;
    unsigned int m_rem;
    PacketBuffer_007d9a10* m_pBuf;
};

// A picture of 32 by 32 cells.
// src: GUESS (confidence: low)
struct Image_007a6c50
{
    int m_iWidth;
    int m_iHeight;
    int m_aiCells[1024];
};
// src: GUESS (confidence: low)
struct Name_007a6c50
{
    char m_szText[0x100];
};
// src: GUESS (confidence: low) [0x007a5eb0]
bool WriteImage_007a6c50(const Image_007a6c50& kImage, PacketWriter_007d9a10& kWriter);

// src: GUESS (confidence: low)
class Link_007a6c50
{
public:
    // src: GUESS (confidence: low) [0x007a6c50]
    void SendThumbnails(int iItem);
    // src: GUESS (confidence: low)
    __forceinline void SendBegin(int iItem)
    {
        if (m_pBuffer)
        {
            PacketWriter_007d9a10 kWriter(m_pBuffer, m_usHeader);
            kWriter.WriteString("BeginThumnailUpdate");
            kWriter.Write(iItem);
            kWriter.Flush();
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void SendImage(const Image_007a6c50& kImage)
    {
        if (m_pBuffer)
        {
            PacketWriter_007d9a10 kWriter(m_pBuffer, m_usHeader);
            kWriter.WriteString("SetThumbnailImage");
            WriteImage_007a6c50(kImage, kWriter);
            kWriter.Flush();
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void SendName(const char* szName)
    {
        if (m_pBuffer)
        {
            PacketWriter_007d9a10 kWriter(m_pBuffer, m_usHeader);
            kWriter.WriteString("SetThumbnailName");
            kWriter.WriteString(szName);
            kWriter.Flush();
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void SendIndex(unsigned int uiIndex)
    {
        if (m_pBuffer)
        {
            PacketWriter_007d9a10 kWriter(m_pBuffer, m_usHeader);
            kWriter.WriteString("SetThumbnailIndex");
            kWriter.Write(uiIndex);
            kWriter.Flush();
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void SendAdd()
    {
        if (m_pBuffer)
        {
            PacketWriter_007d9a10 kWriter(m_pBuffer, m_usHeader);
            kWriter.WriteString("AddThumbnail");
            kWriter.Flush();
        }
    }
    // src: GUESS (confidence: low)
    __forceinline void SendEnd(int iItem)
    {
        if (m_pBuffer)
        {
            PacketWriter_007d9a10 kWriter(m_pBuffer, m_usHeader);
            kWriter.WriteString("EndThumbnailUpdate");
            kWriter.Write(iItem);
            kWriter.Flush();
        }
    }
    int m_i00;
    PacketBuffer_007d9a10* m_pBuffer;  // +0x04
    unsigned short m_usHeader;         // +0x08
    char m_ac0c[0x14db8];
    unsigned int m_uiThumbnails;       // +0x14dc4
    char m_ac14dc8[0x704];
    int m_aiItems[64];                 // +0x154cc
    Name_007a6c50* m_pkNames;            // +0x155cc
    int m_ai155d0[2];
    Image_007a6c50* m_pkImages;          // +0x155d8
};

void Link_007a6c50::SendThumbnails(int iItem)
{
    SendBegin(iItem);
    unsigned int uiThumbnails = m_uiThumbnails;
    for (unsigned int i = 0; i < uiThumbnails; i++)
    {
        if (m_aiItems[i] == iItem)
        {
            SendImage(m_pkImages[i]);
            SendName(m_pkNames[i].m_szText);
            SendIndex(i);
            SendAdd();
        }
    }
    SendEnd(iItem);
}
