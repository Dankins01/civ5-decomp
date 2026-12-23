// c5d-cflags: -/EHsc -/GL
#include <vector>
// src: GUESS (confidence: low)
struct Group_0065b0c0 {
    Group_0065b0c0()
    {
        m_uiSize = 0;
        m_uiMaximum = 0;
        m_pvData = 0;
    }
    void* m_pvData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_0065b0c0 {
    Pool_0065b0c0() : m_uiFirst(0xfffffff), m_uiUsed(0) {}
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    Group_0065b0c0 m_kNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_0065b0c0 {
    List_0065b0c0() : m_iCount(0), m_uiHead(0xfffffff), m_uiTail(0xfffffff) {}
    Pool_0065b0c0 m_kPool;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
    unsigned int m_uiHead;  // src: GUESS (confidence: low)
    unsigned int m_uiTail;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class First_0065b0c0 {
public:
    // src: GUESS (confidence: low) [0x0065ae70]
    First_0065b0c0();
    int m_ai00[33265];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Second_0065b0c0 {
public:
    // src: GUESS (confidence: low) [0x00654ea0]
    Second_0065b0c0();
    int m_ai00[60];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Third_0065b0c0 {
public:
    // src: GUESS (confidence: low) [0x0065ac70]
    Third_0065b0c0();
    int m_ai00[65724];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_0065b0c0 {
public:
    Scene_0065b0c0();
private:
    int m_i00;  // src: GUESS (confidence: low)
    List_0065b0c0 m_kList;  // src: GUESS (confidence: low)
    First_0065b0c0 m_kFirst;  // src: GUESS (confidence: low)
    Second_0065b0c0 m_kSecond;  // src: GUESS (confidence: low)
    Third_0065b0c0 m_kThird;  // src: GUESS (confidence: low)
    int m_i60BC8;  // src: GUESS (confidence: low)
    std::vector<int> m_kValues;  // src: GUESS (confidence: low)
    int m_i60BDC;  // src: GUESS (confidence: low)
    std::vector<int> m_kOthers;  // src: GUESS (confidence: low)
    int m_i60BF0;  // src: GUESS (confidence: low)
    int m_i60BF4;  // src: GUESS (confidence: low)
    int m_ai60BF8[32];  // src: GUESS (confidence: low)
    bool m_b60C78;  // src: GUESS (confidence: low)
    Group_0065b0c0 m_kGroup;  // src: GUESS (confidence: low)
    Group_0065b0c0 m_kOtherGroup;  // src: GUESS (confidence: low)
};
Scene_0065b0c0::Scene_0065b0c0()
    : m_i00(4), m_i60BC8(0), m_i60BDC(0), m_i60BF0(0), m_i60BF4(0), m_b60C78(false)
{
}
