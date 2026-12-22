// c5d-cflags: -/EHsc -/GL
// std::for_each over a std::vector of host-name pairs with FireWorks' sequence-container writer
// (FStlContainerSerialization.h, as in f_007c2da0.cpp), emitted on its own: writes both names
// of each pair to the stream and hands the writer back. The writer's constructor, which writes
// the count, runs in the caller.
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

// Writes both halves of a pair.
// src: SDK
template <typename First, typename Second>
inline FDataStream& operator<<(FDataStream& saveTo, const std::pair<First, Second>& readFrom)
{
    saveTo << readFrom.first;
    saveTo << readFrom.second;
    return saveTo;
}

// Writes each element of a sequence container to the stream.
// src: SDK
template <typename ElementType, typename ContainerType>
struct SerializeFromSequenceContainer
{
    // src: SDK
    void operator()(ElementType& i)
    {
        m_saveTo << i;
    }

    // src: SDK
    FDataStream& m_saveTo;
    // src: SDK
    const ContainerType& m_container;
};

// src: GUESS (confidence: low)
typedef std::pair<NetHostName_00489670, NetHostName_00489670> HostNamePair_007ca4f0;
// src: GUESS (confidence: low)
typedef std::vector<HostNamePair_007ca4f0> HostNamePairs_007ca4f0;

// src: LIB [0x007ca4f0]
template SerializeFromSequenceContainer<const HostNamePair_007ca4f0, const HostNamePairs_007ca4f0>
std::for_each(HostNamePairs_007ca4f0::const_iterator, HostNamePairs_007ca4f0::const_iterator,
              SerializeFromSequenceContainer<const HostNamePair_007ca4f0,
                                             const HostNamePairs_007ca4f0>);
