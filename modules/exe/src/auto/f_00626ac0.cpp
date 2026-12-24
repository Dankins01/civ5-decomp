// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Loads every file of a list as an XML document and adds those that could be read to another list.
#include <list>
#include <string>
#include <vector>

// src: GUESS (confidence: low)
class XmlDocument_004fed30
{
public:
    // src: GUESS (confidence: low) [0x00479720]
    XmlDocument_004fed30();
    // src: GUESS (confidence: low) [0x00479830]
    XmlDocument_004fed30(const XmlDocument_004fed30& kOther);
    // src: GUESS (confidence: low) [0x004798e0]
    ~XmlDocument_004fed30();
    // src: GUESS (confidence: low) [0x00479980]
    bool Load(const char* szFile);
private:
    void* m_ap[3];
};
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// The container's own node type, which it keeps protected.
// src: GUESS (confidence: low)
struct Nodes_00626ac0 : public std::_List_nod<XmlDocument_004fed30, std::allocator<XmlDocument_004fed30> >
{
    typedef std::_List_nod<XmlDocument_004fed30, std::allocator<XmlDocument_004fed30> >::_Node Node;
};
// src: LIB
template <> inline void std::allocator<Nodes_00626ac0::Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// Declared only: the game has it once for all elements of this size.
// src: LIB [0x0085baf0]
template <> void std::list<XmlDocument_004fed30>::_Incsize(std::list<XmlDocument_004fed30>::size_type);

// src: GUESS (confidence: low) [0x00626ac0]
int LoadDocuments_00626ac0(const std::vector<std::string>& kFiles, std::list<XmlDocument_004fed30>* pDocuments)
{
    if (pDocuments)
    {
    for (std::vector<std::string>::const_iterator it = kFiles.begin(); it != kFiles.end(); ++it)
    {
        pDocuments->push_back(XmlDocument_004fed30());
        if (!pDocuments->back().Load(it->c_str()))
            pDocuments->pop_back();
    }
    return pDocuments->size();
    }
    return 0;
}
