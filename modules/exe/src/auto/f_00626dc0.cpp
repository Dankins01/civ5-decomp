// c5d-cflags: -/EHsc -/GL
// Reads the numbers that a list of documents gives to names into a map.
// src: GUESS (confidence: low)
struct Map_00626bc0;
// src: GUESS (confidence: low)
struct Document_00626c40
{
    int m_ai00[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00626c40]
void ReadDocument_00626c40(Document_00626c40* pkDocument, int iDocument, Map_00626bc0* pkMap,
                           const char* szCollection, const char* szElement, const char* szName);
// src: GUESS (confidence: low)
struct Node_00626dc0
{
    Node_00626dc0* m_pkNext;  // src: GUESS (confidence: low)
    Node_00626dc0* m_pkPrev;  // src: GUESS (confidence: low)
    Document_00626c40 m_kDocument;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_00626dc0
{
    int m_i00;  // src: GUESS (confidence: low)
    Node_00626dc0* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00626dc0]
void ReadDocuments_00626dc0(List_00626dc0& kList, Map_00626bc0* pkMap, const char* szCollection,
                            const char* szElement, const char* szName)
{
    if (pkMap)
    {
        int iDocument = 0;
        for (Node_00626dc0* pkNode = kList.m_pkHead->m_pkNext; pkNode != kList.m_pkHead; pkNode = pkNode->m_pkNext)
        {
            ReadDocument_00626c40(&pkNode->m_kDocument, iDocument, pkMap, szCollection, szElement, szName);
            ++iDocument;
        }
    }
}
