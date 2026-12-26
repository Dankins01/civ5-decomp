// c5d-cflags: -/EHsc +/GS-
// Finds a node of an XML tree by its path: takes the first name off, looks among the node's children, and goes on with the rest.
#include <string>

struct XmlNode_00479720
{
    const char* m_pszName;  // src: GUESS (confidence: low)
    const char* m_pszValue;  // src: GUESS (confidence: low)
    unsigned int m_uiNameSize;  // src: GUESS (confidence: low)
    unsigned int m_uiValueSize;  // src: GUESS (confidence: low)
    XmlNode_00479720* m_pParent;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
    XmlNode_00479720* m_pFirstNode;  // src: GUESS (confidence: low)
};
struct xml_node_0047aba0;
// src: GUESS (confidence: low) [0x0047aba0]
xml_node_0047aba0* __stdcall first_node_0047aba0(const xml_node_0047aba0* pNode, const char* szName,
                                                 unsigned int uiSize);

// src: GUESS (confidence: low)
__forceinline XmlNode_00479720* GetFirst_0047aaa0(XmlNode_00479720* pNode, const char* szName, unsigned int uiSize)
{
    if (szName)
        return (XmlNode_00479720*)first_node_0047aba0((const xml_node_0047aba0*)pNode, szName, uiSize);
    return pNode->m_pFirstNode;
}

// src: GUESS (confidence: low) [0x0047aaa0]
XmlNode_00479720* FindChild_0047aaa0(XmlNode_00479720* pNode, const std::string& strPath)
{
    const size_t uiStart = strPath.find_first_not_of('/', 0);
    const size_t uiEnd = strPath.find_first_of('/', uiStart);
    if (std::string::npos != uiEnd || std::string::npos != uiStart)
    {
        std::string strName = strPath.substr(uiStart, uiEnd - uiStart);
        XmlNode_00479720* pFound = GetFirst_0047aaa0(pNode, strName.c_str(), strName.size());
        if (pFound)
        {
            const size_t uiNext = strPath.find_first_not_of('/', uiEnd);
            if (uiNext == std::string::npos)
                return pFound;
            std::string strRest = strPath.substr(uiNext, strPath.size() - uiNext);
            return FindChild_0047aaa0(pFound, strRest);
        }
    }
    return 0;
}
