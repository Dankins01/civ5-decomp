// c5d-cflags: -/EHsc -/GL
// Writes an internet address as text, with the port if it has one.
#define WIN32_LEAN_AND_MEAN
#include <winsock2.h>

// The shared empty string's characters.
// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;
// src: GUESS (confidence: low)
class String_00422650
{
public:
    // src: GUESS (confidence: low)
    __forceinline String_00422650() { m_pszData = &g_empty_00435a30; }
    // src: GUESS (confidence: low) [0x0040a6b0]
    ~String_00422650();
    // src: GUESS (confidence: low) [0x00422de0]
    String_00422650& operator=(const char* szText);
    // src: GUESS (confidence: low) [0x00422d90]
    String_00422650& operator+=(const String_00422650& kOther);

    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045f8c0]
void Format_0042d1e0(String_00422650& kOut, const char* szFormat, ...);
// src: GUESS (confidence: low)
class Address_00422650
{
public:
    // src: GUESS (confidence: low) [0x00422650]
    String_00422650 GetText() const;
private:
    int m_i00;  // src: GUESS (confidence: low)
    sockaddr_in* m_pAddress;  // src: GUESS (confidence: low)
};
String_00422650 Address_00422650::GetText() const
{
    String_00422650 strText;
    if (m_pAddress)
    {
        strText = inet_ntoa(m_pAddress->sin_addr);
        if (m_pAddress->sin_port)
        {
            String_00422650 strPort;
            Format_0042d1e0(strPort, ":%d", ntohs(m_pAddress->sin_port));
            strText += strPort;
        }
    }
    return strText;
}
