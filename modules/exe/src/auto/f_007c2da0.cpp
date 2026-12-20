// c5d-cflags: -/EHsc -/GL
// std::for_each over a std::list of GUIDs with FireWorks' sequence-container writer
// (FStlContainerSerialization.h), emitted on its own: writes each GUID to the stream and hands
// the writer back. The writer's constructor, which writes the count, runs in the caller.
#include <list>
#include <algorithm>
#include "FDataStream.h"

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

// src: LIB [0x007c2da0]
template SerializeFromSequenceContainer<const GUID, const std::list<GUID> >
std::for_each(std::list<GUID>::const_iterator, std::list<GUID>::const_iterator,
              SerializeFromSequenceContainer<const GUID, const std::list<GUID> >);
