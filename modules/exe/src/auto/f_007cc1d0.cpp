// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Reads a list of 16-byte ids from a stream.

#include <list>

// src: GUESS (confidence: low)
class Stream_004795d0
{
public:
    // src: GUESS (confidence: low) [0x004795d0]
    void Read32(void* pValue);
};
// src: GUESS (confidence: low)
struct ListItem_005cd6b0
{
    int m_data[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// The container's own node type, which it keeps protected.
// src: GUESS (confidence: low)
struct Nodes_007cc1d0 : public std::_List_nod<ListItem_005cd6b0, std::allocator<ListItem_005cd6b0> >
{
    typedef std::_List_nod<ListItem_005cd6b0, std::allocator<ListItem_005cd6b0> >::_Node Node;
};
// src: LIB
template <> inline void std::allocator<Nodes_007cc1d0::Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// Defined in the file of its own address.
// src: LIB [0x005cd6b0]
template <> void std::list<ListItem_005cd6b0>::_Incsize(size_type);
class Stream_0047dce0
{
    int m_i00;  // src: GUESS (confidence: low)
};
struct Guid_0047dce0;
// src: GUESS (confidence: low) [0x0047dce0]
class Stream_0047dce0& TransferGuid_0047dce0(class Stream_0047dce0& kStream, struct Guid_0047dce0& kGuid);
// src: GUESS (confidence: low) [0x007cc1d0]
void ReadIds_007cc1d0(Stream_004795d0& kStream, std::list<ListItem_005cd6b0>& kIds)
{
    kIds.clear();
    unsigned int uiCount = 0;
    kStream.Read32(&uiCount);
    for (unsigned int ui = 0; ui < uiCount; ++ui)
    {
        ListItem_005cd6b0 kId;
        TransferGuid_0047dce0(reinterpret_cast<Stream_0047dce0&>(kStream), reinterpret_cast<Guid_0047dce0&>(kId));
        kIds.push_back(kId);
    }
}
