// c5d-cflags: -/EHsc -/GL
// Saves the record: the base record's values (Record_007dac90::WriteTo, f_00423440.cpp), its
// save-header value, the two shorts at +0x34, its list of host-name pairs (f_007cb5d0.cpp), then
// its byte buffer in one raw write.
#include <vector>
#include <utility>
#include <algorithm>
#include "FDataStream.h"

// src: GUESS (confidence: low)
struct NetHostName_00489670
{
    char m_pad[0x1c];
};

// src: GUESS (confidence: low) [0x00489670]
FDataStream& operator<<(FDataStream& kStream, const NetHostName_00489670& kHost);

// src: GUESS (confidence: low)
typedef std::pair<NetHostName_00489670, NetHostName_00489670> HostNamePair_007ca4f0;
// src: GUESS (confidence: low)
typedef std::vector<HostNamePair_007ca4f0> HostNamePairs_007ca4f0;

// src: GUESS (confidence: low) [0x007cb5d0]
FDataStream& WriteHostNamePairs_007cb5d0(FDataStream& saveTo,
                                         const HostNamePairs_007ca4f0& readFrom);

// src: GUESS (confidence: low)
enum SaveHeaderEnum_0078bd50
{
};

// src: GUESS (confidence: low) [0x004a4d90]
FDataStream& operator<<(FDataStream& kStream, const SaveHeaderEnum_0078bd50& eValue);

// Only what is used here (the record of f_00423440.cpp).
// src: GUESS (confidence: low)
struct Record_007dac90
{
    // src: GUESS (confidence: low) [0x00423440]
    void WriteTo(FDataStream& kStream) const;

    char m_pad00[0x30];
};

// The stream seen through its virtual raw write, as in f_004791a0.cpp.
// src: GUESS (confidence: low)
class Stream_004791a0
{
public:
    virtual void v00();
    virtual void v01();
    // src: GUESS (confidence: low)
    virtual void Write(int size, const void* data);
};

// The record's byte buffer (as f_0048ed20.cpp, with the virtual that reports its size).
// src: GUESS (confidence: low)
class FieldHolder_00831050
{
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    // src: GUESS (confidence: low)
    virtual unsigned int GetSize() const;
    // src: GUESS (confidence: low) [0x0048ed20]
    int GetValue() const;

    char m_pad04[0x10];
    int m_value;
};

// src: GUESS (confidence: low)
struct RecordHosts_007cbc50 : public Record_007dac90
{
    // src: GUESS (confidence: low) [0x007cbc50]
    void WriteTo(FDataStream& kStream) const;

    // src: GUESS (confidence: low)
    SaveHeaderEnum_0078bd50 m_eHeader;  // +0x30
    // src: GUESS (confidence: low)
    unsigned short m_us34;
    // src: GUESS (confidence: low)
    unsigned short m_us36;
    // src: GUESS (confidence: low)
    FieldHolder_00831050 m_kBytes;  // +0x38
    char m_pad50[0x68 - 0x50];
    // src: GUESS (confidence: low)
    HostNamePairs_007ca4f0 m_kHosts;  // +0x68
};

void RecordHosts_007cbc50::WriteTo(FDataStream& kStream) const
{
    Record_007dac90::WriteTo(kStream);
    kStream << m_eHeader;
    kStream << m_us34;
    kStream << m_us36;
    WriteHostNamePairs_007cb5d0(kStream, m_kHosts);
    const FieldHolder_00831050& kBytes = m_kBytes;
    ((Stream_004791a0*)&kStream)->Write(kBytes.GetSize(), (const void*)kBytes.GetValue());
}
