// c5d-cflags: -/arch:SSE2 +/arch:SSE
// std::_Partition over 12-byte links: those whose two ends are in different groups come first.
#include <algorithm>

// src: GUESS (confidence: low)
struct Node_0054ba70
{
    int m_i0;
    int m_i4;
    // src: GUESS (confidence: low)
    int m_iGroup;                   // +0x8
};

// src: GUESS (confidence: low)
struct Graph_0054ba70
{
    char m_pad0[0xc];
    // src: GUESS (confidence: low)
    Node_0054ba70* m_pNodes;        // +0xc
};

// src: GUESS (confidence: low)
struct Link_0054ba70
{
    // src: GUESS (confidence: low)
    int m_iFrom;
    // src: GUESS (confidence: low)
    int m_iTo;
    // src: GUESS (confidence: low)
    int m_iData;
};

// src: GUESS (confidence: low)
struct OtherGroup_0054ba70
{
    bool operator()(const Link_0054ba70& kLink) const
    {
        return m_pGraph->m_pNodes[kLink.m_iFrom].m_iGroup != m_pGraph->m_pNodes[kLink.m_iTo].m_iGroup;
    }

    // src: GUESS (confidence: low)
    const Graph_0054ba70* m_pGraph;
};

// std::_Partition for these links, emitted on its own.
template Link_0054ba70* std::_Partition<Link_0054ba70*, OtherGroup_0054ba70>(
    Link_0054ba70*, Link_0054ba70*, OtherGroup_0054ba70);
