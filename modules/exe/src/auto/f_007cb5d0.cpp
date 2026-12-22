// c5d-cflags: -/EHsc -/GL
// Writes a std::vector of host-name pairs the FireWorks way (FStlContainerSerialization.h): the
// sequence-container writer's constructor writes the count, then std::for_each
// (f_007ca4f0.cpp) writes each pair.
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
    SerializeFromSequenceContainer(FDataStream& saveTo, const ContainerType& container)
        : m_saveTo(saveTo), m_container(container)
    {
        unsigned int itemCount = container.size();
        m_saveTo << itemCount;
    }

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

// src: GUESS (confidence: low) [0x007cb5d0]
FDataStream& WriteHostNamePairs_007cb5d0(FDataStream& saveTo,
                                         const HostNamePairs_007ca4f0& readFrom)
{
    SerializeFromSequenceContainer<const HostNamePair_007ca4f0, const HostNamePairs_007ca4f0>
        serializer(saveTo, readFrom);
    std::for_each(readFrom.begin(), readFrom.end(), serializer);
    return saveTo;
}
