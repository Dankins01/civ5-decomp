// c5d-cflags: -/EHsc -/GL
// Looks a child node up in the loaded XML documents, the last loaded first.
#include <vector>

// src: GUESS (confidence: low)
struct XmlNodeRef_0047a770;

// src: GUESS (confidence: low)
class XmlDocuments_00627420
{
public:
    // src: GUESS (confidence: low) [0x00627420]
    bool FirstChild(XmlNodeRef_0047a770* pOut, const char* szName, unsigned int uiSize, int iDocument) const;
};

// src: GUESS (confidence: low) [0x02bf5378]
extern std::vector<XmlDocuments_00627420*> g_kDocuments_02bf5378;

// src: GUESS (confidence: low) [0x00627d00]
bool FindInDocuments_00627d00(XmlNodeRef_0047a770* pOut, const char* szName, unsigned int uiSize, int iDocument)
{
    for (std::vector<XmlDocuments_00627420*>::iterator it = g_kDocuments_02bf5378.end();
         it != g_kDocuments_02bf5378.begin(); --it)
    {
        if ((*(it - 1))->FirstChild(pOut, szName, uiSize, iDocument))
            return true;
    }
    return false;
}
