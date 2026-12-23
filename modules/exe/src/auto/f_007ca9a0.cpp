// c5d-cflags: -/EHsc -/GL
// Writes a net message to a stream: the message header, then its numbers, strings, flags and two
// GUIDs, and last a list of GUIDs with its length in front.
#include <windows.h>
#include <list>
#include <algorithm>

// src: GUESS (confidence: low)
struct String_007c5510
{
    int m_ai[7];
};
// src: GUESS (confidence: low)
class FDataStream
{
public:
    // src: GUESS (confidence: low) [0x00478c10]
    void WriteString_00478c10(const String_007c5510& strValue);
    // src: GUESS (confidence: low) [0x00478bb0]
    void operator<<(const char& cValue);
    // src: GUESS (confidence: low) [0x00478f20]
    void operator<<(const unsigned int& uiValue);
};
// src: GUESS (confidence: low) [0x004a4d90]
FDataStream& WriteInt_004a4d90(FDataStream& kStream, const int& iValue);
// src: GUESS (confidence: low) [0x0047dca0]
FDataStream& operator<<(FDataStream& kStream, const GUID& kValue);

// Writes each element of a sequence container to the stream, after the number of them.
// src: SDK
template <typename ElementType, typename ContainerType>
struct SerializeFromSequenceContainer
{
    // src: SDK
    __forceinline SerializeFromSequenceContainer(FDataStream& kStream, const ContainerType& kContainer)
        : m_saveTo(kStream), m_container(kContainer)
    {
        m_saveTo << (unsigned int)kContainer.size();
    }
    // src: SDK
    void operator()(ElementType& i);
    // src: SDK
    FDataStream& m_saveTo;
    // src: SDK
    const ContainerType& m_container;
};
typedef std::list<GUID> GuidList_007ca9a0;
// src: LIB [0x007c2da0]
extern template SerializeFromSequenceContainer<const GUID, const GuidList_007ca9a0>
std::for_each(GuidList_007ca9a0::const_iterator, GuidList_007ca9a0::const_iterator,
              SerializeFromSequenceContainer<const GUID, const GuidList_007ca9a0>);

// Writes a list: the number of elements, then each of them.
// src: SDK
__forceinline FDataStream& operator<<(FDataStream& kStream, const GuidList_007ca9a0& kList)
{
    std::for_each(kList.begin(), kList.end(),
                  SerializeFromSequenceContainer<const GUID, const GuidList_007ca9a0>(kStream, kList));
    return kStream;
}

// src: GUESS (confidence: low)
class MessageBase_007c5510
{
public:
    // src: GUESS (confidence: low) [0x00423440]
    void Write(FDataStream& kStream) const;
    int m_ai[12];
};
// src: GUESS (confidence: low)
class Message_007ca9a0 : public MessageBase_007c5510
{
public:
    // src: GUESS (confidence: low) [0x007ca9a0]
    void Write(FDataStream& kStream) const;
    String_007c5510 m_str030;
    String_007c5510 m_str04c;
    String_007c5510 m_str068;
    String_007c5510 m_str084;
    String_007c5510 m_str0a0;
    String_007c5510 m_str0bc;
    int m_i0d8;
    int m_i0dc;
    int m_i0e0;
    int m_i0e4;
    int m_i0e8;
    int m_i0ec;
    int m_i0f0;
    int m_i0f4;
    char m_c0f8;
    char m_c0f9;
    char m_c0fa;
    char m_c0fb;
    char m_c0fc;
    char m_c0fd;
    char m_pad0fe[0x2];
    String_007c5510 m_str100;
    String_007c5510 m_str11c;
    GUID m_kGuid138;
    String_007c5510 m_str148;
    GUID m_kGuid164;
    GuidList_007ca9a0 m_kGuids;
};

void Message_007ca9a0::Write(FDataStream& kStream) const
{
    MessageBase_007c5510::Write(kStream);
    WriteInt_004a4d90(kStream, m_i0e0);
    kStream.WriteString_00478c10(m_str030);
    kStream.WriteString_00478c10(m_str04c);
    kStream.WriteString_00478c10(m_str068);
    kStream.WriteString_00478c10(m_str084);
    kStream.WriteString_00478c10(m_str0a0);
    kStream.WriteString_00478c10(m_str0bc);
    kStream << m_c0f8;
    WriteInt_004a4d90(kStream, m_i0d8);
    WriteInt_004a4d90(kStream, m_i0dc);
    WriteInt_004a4d90(kStream, m_i0e4);
    WriteInt_004a4d90(kStream, m_i0e8);
    WriteInt_004a4d90(kStream, m_i0ec);
    WriteInt_004a4d90(kStream, m_i0f0);
    WriteInt_004a4d90(kStream, m_i0f4);
    kStream << m_c0f9;
    kStream << m_c0fa;
    kStream << m_c0fb;
    kStream << m_c0fc;
    kStream << m_c0fd;
    kStream.WriteString_00478c10(m_str100);
    kStream.WriteString_00478c10(m_str11c);
    kStream << m_kGuid138;
    kStream.WriteString_00478c10(m_str148);
    kStream << m_kGuid164;
    kStream << m_kGuids;
}
