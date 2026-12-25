// c5d-cflags: -/GL -/EHsc
// Sends two texts and two colours as one packet.
// src: GUESS (confidence: low)
struct Buffer_007ab010;
// src: GUESS (confidence: low)
struct Color_007aaf20
{
    float r, g, b, a;  // src: GUESS (confidence: low)
};
// FireWorks' colour with the alpha first.
// src: SDK
class FColorRGBAf
{
public:
    // src: SDK
    __forceinline explicit FColorRGBAf(const Color_007aaf20& kColor) : a(kColor.a), r(kColor.r), g(kColor.g), b(kColor.b) {}
    // src: SDK [0x0079fac0]
    unsigned int PackARGB() const;
    float a, r, g, b;  // src: SDK
};
// src: GUESS (confidence: low)
class PacketWriter_007ab010
{
public:
    // src: GUESS (confidence: low) [0x004220a0]
    PacketWriter_007ab010(Buffer_007ab010* pBuffer, unsigned short uiHeader);
    // src: GUESS (confidence: low) [0x00420b70]
    bool WriteString(const char* sz);
    // src: GUESS (confidence: low) [0x004220e0]
    void Flush();
    // src: GUESS (confidence: low)
    __forceinline bool WriteColor(const FColorRGBAf& kColor)
    {
        if (m_uiLeft < sizeof(unsigned int))
            return false;
        *reinterpret_cast<unsigned int*>(m_pNext) = kColor.PackARGB();
        m_uiLeft -= sizeof(unsigned int);
        m_pNext += sizeof(unsigned int);
        return true;
    }

private:
    char* m_pNext;              // src: GUESS (confidence: low)
    unsigned int m_uiSize;      // src: GUESS (confidence: low)
    unsigned int m_uiLeft;      // src: GUESS (confidence: low)
    Buffer_007ab010* m_pBuffer; // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Sender_007aaf20
{
public:
    // src: GUESS (confidence: low) [0x007aaf20]
    void Send(const char* szName, const char* const& szText, const Color_007aaf20& kFirst, const Color_007aaf20& kSecond);

private:
    int m_i0;                    // src: GUESS (confidence: low)
    Buffer_007ab010* m_pBuffer;  // src: GUESS (confidence: low)
    unsigned short m_uiHeader;   // src: GUESS (confidence: low)
};

void Sender_007aaf20::Send(const char* szName, const char* const& szText, const Color_007aaf20& kFirst, const Color_007aaf20& kSecond)
{
    if (m_pBuffer)
    {
        PacketWriter_007ab010 kWriter(m_pBuffer, m_uiHeader);
        kWriter.WriteString(szName);
        kWriter.WriteString(szText);
        kWriter.WriteColor(FColorRGBAf(kFirst));
        kWriter.WriteColor(FColorRGBAf(kSecond));
        kWriter.Flush();
    }
}
