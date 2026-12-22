// ControlBase::SortChildren: when it is given a Lua function, sorts the control's children with
// it (std::sort with the Lua comparator, f_0069a7c0.cpp).
// c5d-cflags: -/GL -/EHsc
#include <algorithm>

// src: LIB
struct lua_State;

// src: GUESS (confidence: low)
struct LuaRef_009053f0 {
    bool IsFunction() const;  // src: GUESS (confidence: low) [0x0086b190]

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct LuaRef_00904ea0 : public LuaRef_009053f0 {
    LuaRef_00904ea0(const LuaRef_00904ea0& o);  // src: GUESS (confidence: low) [0x0086ac70]
};

// A value kept in the Lua registry.
// src: GUESS (confidence: medium)
class LuaObject : public LuaRef_00904ea0 {
public:
    LuaObject();  // src: GUESS (confidence: medium) [0x0086ac60]
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]
    // Takes another reference to the same value.
    LuaObject& operator=(const LuaObject& o);  // src: SDK (FLua) [0x0086b260]
};

// src: GUESS (confidence: low)
class LuaRef : public LuaObject {
};

class ControlBase;

// The Lua comparator (f_00699070.cpp).
// src: GUESS (confidence: low)
struct LuaSortFunction_00699070 : public LuaObject {
    LuaSortFunction_00699070(LuaObject kFunction) {  // src: GUESS (confidence: low)
        LuaObject::operator=(kFunction);
        m_pkState = kFunction.m_L;
    }
    bool operator()(ControlBase* pA, ControlBase* pB);  // src: GUESS (confidence: low) [0x00699070]

    lua_State* m_pkState;  // src: GUESS (confidence: low)
};

// The control's children.
// src: GUESS (confidence: low)
struct ControlList_0069ff40 {
    unsigned int GetCount() const { return m_uCount; }  // src: GUESS (confidence: low)
    ControlBase** Begin() { return m_ppData; }  // src: GUESS (confidence: low)
    ControlBase** End() { return m_ppData + m_uCount; }  // src: GUESS (confidence: low)

    int m_i0;  // src: GUESS (confidence: low)
    ControlBase** m_ppData;  // src: GUESS (confidence: low)
    unsigned int m_uCount;  // src: GUESS (confidence: low)
};

// src: EXE
class ControlBase {
public:
    void SortChildren(LuaRef kFunction);  // src: EXE [0x0069ff40]

    char m_pad0[0x78];  // src: GUESS (confidence: low)
    ControlList_0069ff40* m_pChildren;  // src: GUESS (confidence: low)
};

// std::sort is f_0069a7c0.cpp's; only referenced here.
// src: LIB [0x0069f860]
extern template void std::sort<ControlBase**, LuaSortFunction_00699070>(
    ControlBase**, ControlBase**, LuaSortFunction_00699070);

void ControlBase::SortChildren(LuaRef kFunction)
{
    if (kFunction.IsFunction())
    {
        LuaSortFunction_00699070 kSort(kFunction);
        if (m_pChildren && m_pChildren->GetCount() > 0)
            std::sort(m_pChildren->Begin(), m_pChildren->End(), kSort);
    }
}
