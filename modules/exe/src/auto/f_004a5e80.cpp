// c5d-cflags: -/EHsc -/GL +/GS-
// c5d-pch: string
// Reads the files with the art of the landmarks and puts what they have into the database: first the kinds of
// landmarks of all files, then the landmarks.
#include <list>
#include <string>
#include <vector>

namespace Database
{
class Connection;
}
// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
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

    void* m_ap[3];  // src: GUESS (confidence: low)
};
// Gives the list's protected node type a public name.
// src: GUESS (confidence: low)
struct ListNode_004a5e80 : std::_List_nod<XmlDocument_004fed30, std::allocator<XmlDocument_004fed30> >
{
    typedef _Node Node;
};
template <> inline void std::allocator<ListNode_004a5e80::Node>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
typedef std::list<XmlDocument_004fed30> Documents_004a5e80;
// The function's own name with the full types is too long for the linker's tools.
class FileNames_00626ac0;
class DocumentList_00626ac0;
// src: GUESS (confidence: low) [0x00626ac0]
int LoadDocuments_00626ac0(const FileNames_00626ac0& kFiles, DocumentList_00626ac0* pDocuments);
// src: GUESS (confidence: low) [0x004a5100]
void ReadLandmarkTypes_004a5100(Database::Connection* pConnection, XmlDocument_004fed30& kDocument);
// src: GUESS (confidence: low) [0x004a5410]
void ReadLandmarks_004a5410(Database::Connection* pConnection, XmlDocument_004fed30& kDocument);

// src: GUESS (confidence: low) [0x004a5e80]
void LoadLandmarkArt_004a5e80(const std::vector<std::string>& kFiles, Database::Connection* pConnection)
{
    if (kFiles.size() != 0)
    {
        Documents_004a5e80 kDocuments;
        LoadDocuments_00626ac0((const FileNames_00626ac0&)kFiles, (DocumentList_00626ac0*)&kDocuments);
        for (Documents_004a5e80::iterator it = kDocuments.begin(); it != kDocuments.end(); ++it)
            ReadLandmarkTypes_004a5100(pConnection, *it);
        for (Documents_004a5e80::iterator it = kDocuments.begin(); it != kDocuments.end(); ++it)
            ReadLandmarks_004a5410(pConnection, *it);
    }
}
