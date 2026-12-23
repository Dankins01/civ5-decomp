// c5d-cflags: -/EHsc -/GL
// Answers a text request for one node of a tree that is shown elsewhere: its number, its children and its fields.
// A negative number asks for the top nodes.
#include <stdlib.h>
#include <string.h>

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct TextBuffer_00780380
{
    // src: GUESS (confidence: low)
    __forceinline void Append(const char* szText)
    {
        int iLength = m_iLength + strlen(szText) + 1;
        if ((unsigned int)iLength <= sizeof(m_acText))
        {
            memcpy(m_acText + m_iLength, szText, strlen(szText) + 1);
            m_iLength = iLength;
        }
    }
    int m_iLength;
    int m_i04;
    char m_acText[0x80000];
};
// src: GUESS (confidence: low) [0x0077d590]
void AppendFormat_00780380(TextBuffer_00780380* pBuffer, const char* szFormat, ...);

// The text "N%i|", which the game holds twice.
// src: EXE [0x009a28f8]
extern const char g_szNumber_009a28f8[];

// src: GUESS (confidence: low)
class Browser_00780380;
// src: GUESS (confidence: low)
struct Writer_00780380
{
    // src: GUESS (confidence: low)
    __forceinline Writer_00780380(Browser_00780380* pBrowser) : m_pBrowser(pBrowser) {}
    Browser_00780380* m_pBrowser;
};
// src: GUESS (confidence: low)
template <class T> class List_00780380
{
public:
    // src: GUESS (confidence: low)
    __forceinline List_00780380()
    {
        m_uiCount = 0;
        m_uiMax = 0;
        m_pItems = 0;
    }
    // src: GUESS (confidence: low)
    __forceinline ~List_00780380() { FireFreeAligned(m_pItems); }
    T* m_pItems;
    unsigned int m_uiCount;
    unsigned int m_uiMax;
};
// src: GUESS (confidence: low)
struct Field_00780380
{
    char m_acName[0x20];
    char m_acValue[0x60];
};
// src: GUESS (confidence: low) [0x008638f0]
void ResetHandle_00780380();
// src: GUESS (confidence: low)
class Node_00780380
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void Write(Writer_00780380* pWriter);
    // src: GUESS (confidence: low)
    virtual void GetChildren(List_00780380<Node_00780380*>* pChildren);
    // src: GUESS (confidence: low)
    virtual void GetFields(List_00780380<Field_00780380>* pFields);
    // src: GUESS (confidence: low)
    __forceinline void Attach(void* pHandle)
    {
        m_pHandle = pHandle;
        m_pfnReset = &ResetHandle_00780380;
    }
    void* m_pHandle;             // +0x04
    void (*m_pfnReset)();        // +0x08
    int m_iNumber;               // +0x0c
};
// src: GUESS (confidence: low)
struct Handle_00780380
{
    // src: GUESS (confidence: low)
    __forceinline Handle_00780380(Node_00780380* pNode)
    {
        m_pNode = pNode;
        if (m_pNode)
            m_pNode->Attach(this);
    }
    Node_00780380* m_pNode;
};
// src: GUESS (confidence: low)
class HandleList_00780380
{
public:
    // src: GUESS (confidence: low) [0x00780140]
    void Add(const Handle_00780380& kHandle);
    Handle_00780380* m_pItems;
    int m_iCount;
    int m_iMax;
};
// src: GUESS (confidence: low)
class Browser_00780380
{
public:
    // src: GUESS (confidence: low) [0x00780380]
    void OnRequest(const char* szText);

    char m_ac00[0x88];
    HandleList_00780380 m_kNodes;    // +0x88
    int* m_piTop;                // +0x94
    unsigned int m_uiTop;        // +0x98
    char m_ac9c[0x8dc - 0x9c];
    TextBuffer_00780380 m_kText;     // +0x8dc
};

void Browser_00780380::OnRequest(const char* szText)
{
    int iNode = atoi(szText);
    if (iNode < 0)
    {
        m_kText.Append("-1");
        Writer_00780380 kWriter(this);
        for (unsigned int i = 0; i < m_uiTop; ++i)
        {
            int iTop = m_piTop[i];
            Node_00780380* pNode = m_kNodes.m_pItems[iTop].m_pNode;
            if (pNode)
            {
                AppendFormat_00780380(&m_kText, "N%i|", iTop);
                --m_kText.m_iLength;
                pNode->Write(&kWriter);
            }
        }
    }
    else if (iNode < m_kNodes.m_iCount)
    {
        AppendFormat_00780380(&m_kText, "%i", iNode);
        Node_00780380* pNode = m_kNodes.m_pItems[iNode].m_pNode;
        if (pNode)
        {
            Writer_00780380 kWriter(this);
            List_00780380<Node_00780380*> kChildren;
            pNode->GetChildren(&kChildren);
            for (unsigned int i = 0; i < kChildren.m_uiCount; ++i)
            {
                Node_00780380* pChild = kChildren.m_pItems[i];
                if (pChild)
                {
                    if (pChild->m_iNumber == -1)
                    {
                        m_kNodes.Add(Handle_00780380(pChild));
                        pChild->m_iNumber = m_kNodes.m_iCount - 1;
                    }
                    AppendFormat_00780380(&m_kText, g_szNumber_009a28f8, pChild->m_iNumber);
                    --m_kText.m_iLength;
                    pChild->Write(&kWriter);
                }
            }
            List_00780380<Field_00780380> kFields;
            pNode->GetFields(&kFields);
            for (unsigned int i = 0; i < kFields.m_uiCount; ++i)
                AppendFormat_00780380(&m_kText, "D%s = %s", kFields.m_pItems[i].m_acName, kFields.m_pItems[i].m_acValue);
        }
    }
}
