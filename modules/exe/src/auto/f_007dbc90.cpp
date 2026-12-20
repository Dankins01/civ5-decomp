// Writes a list of values to a stream, after a marker and the number of values.
#include <list>

// src: GUESS (confidence: low)
struct Stream_007dbc90
{
    // src: GUESS (confidence: low) [0x00478f20]
    void Write(const int* piValue);
    // src: GUESS (confidence: low) [0x00478b90]
    void WriteEntry(const void* pEntry);
};

// src: GUESS (confidence: low)
struct Host_007dbc90
{
    // src: GUESS (confidence: low)
    std::list<int> m_kValues;

    // src: GUESS (confidence: low) [0x007dbc90]
    void Write(Stream_007dbc90& kStream);
};

void Host_007dbc90::Write(Stream_007dbc90& kStream)
{
    int iMarker = 0x795791be;
    kStream.Write(&iMarker);
    int iSize = m_kValues.size();
    kStream.Write(&iSize);
    for (std::list<int>::iterator it = m_kValues.begin(); it != m_kValues.end(); ++it)
        kStream.WriteEntry(&*it);
}
