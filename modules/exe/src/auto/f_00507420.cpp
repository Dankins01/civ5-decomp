// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Sets up a graphics system with two tables of nodes and a debug menu of six texts.

// src: GUESS (confidence: low)
struct NodeList_00507420
{
    // src: GUESS (confidence: low)
    __forceinline NodeList_00507420() : m_iCount(0), m_iCapacity(0) { m_pData = 0; }

    void* m_pData;
    int m_iCount;
    int m_iCapacity;
};
// src: GUESS (confidence: low)
struct Node_00507420
{
    // src: GUESS (confidence: low)
    __forceinline Node_00507420() : m_iId(0xfffffff), m_iUses(0) {}

    int m_iId;
    int m_iUses;
    NodeList_00507420 m_kList;
};
// src: GUESS (confidence: low)
class NodeVector_00507420
{
public:
    // src: GUESS (confidence: low) [0x00505c70]
    NodeVector_00507420(unsigned int uiCount, const Node_00507420& kNode);

    char m_ac00[0x10];
};
// src: GUESS (confidence: low)
struct ListTree_00507420
{
    // src: GUESS (confidence: low)
    __forceinline ListTree_00507420()
    {
        m_iCount = 0;
        m_iFirst = 0xfffffff;
        m_iLast = 0xfffffff;
    }

    Node_00507420 m_kRoot;
    int m_iCount;
    int m_iFirst;
    int m_iLast;
};

// src: GUESS (confidence: low)
class PartA_00507420
{
public:
    // src: GUESS (confidence: low) [0x005c8460]
    PartA_00507420();

    char m_ac0000[0xe4];
};
// src: GUESS (confidence: low)
class PartB_00507420
{
public:
    // src: GUESS (confidence: low) [0x004fc600]
    PartB_00507420();

    char m_ac0000[0x214];
};
// src: GUESS (confidence: low)
class PartC_00507420
{
public:
    // src: GUESS (confidence: low) [0x004b9d30]
    PartC_00507420();

    char m_ac0000[0x84c];
};
// src: GUESS (confidence: low)
class PartD_00507420
{
public:
    // src: GUESS (confidence: low) [0x004fe630]
    PartD_00507420();

    char m_ac0000[0x80];
};
// src: GUESS (confidence: low)
class PartE_00507420
{
public:
    // src: GUESS (confidence: low) [0x00505d00]
    PartE_00507420();

    char m_ac0000[0x12e18];
};
// src: GUESS (confidence: low)
class Label_00507420
{
public:
    // src: GUESS (confidence: low) [0x006bcc60]
    Label_00507420();

    char m_ac000[0x174];
};

// src: GUESS (confidence: low)
class System_00507420
{
public:
    // src: GUESS (confidence: low) [0x00507420]
    System_00507420();

    int m_iVersion;
    PartA_00507420 m_kPartA;     // +0x00004
    Node_00507420 m_kFirstFree;         // +0x000e8
    NodeVector_00507420 m_kFirstNodes;  // +0x000fc
    PartB_00507420 m_kPartB;     // +0x0010c
    PartC_00507420 m_kPartC;     // +0x00320
    int m_iB6c;
    char m_acB70[0x80];
    Node_00507420 m_kSecondFree;         // +0x00bf0
    NodeVector_00507420 m_kSecondNodes;  // +0x00c04
    char m_acC14[0xc];
    PartD_00507420 m_kPartD;     // +0x00c20
    PartE_00507420 m_kPartE;     // +0x00ca0
    float m_f13ab8;
    float m_f13abc;
    int m_i13ac0;
    float m_f13ac4;
    int m_i13ac8;
    bool m_b13acc;
    bool m_b13acd;
    int m_i13ad0;
    Label_00507420 m_kLabelA;    // +0x13ad4
    Label_00507420 m_kLabelB;    // +0x13c48
    Label_00507420 m_kLabelC;    // +0x13dbc
    Label_00507420 m_kLabelD;    // +0x13f30
    Label_00507420 m_kLabelE;    // +0x140a4
    Label_00507420 m_kLabelF;    // +0x14218
    int m_i1438c;
    char m_ac14390[0x10];
    ListTree_00507420 m_kListTree;  // +0x143a0
};

System_00507420::System_00507420()
    : m_iVersion(8), m_kFirstNodes(1, m_kFirstFree), m_iB6c(0), m_kSecondNodes(1, m_kSecondFree), m_f13ab8(0.0f), m_f13abc(0.0f), m_f13ac4(10.1167316f), m_i13ac8(0), m_b13acd(false),
      m_i13ad0(0), m_i1438c(100)
{
}
