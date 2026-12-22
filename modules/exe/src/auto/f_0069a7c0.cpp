// std::sort as used on a list of controls with a Lua sort function, and the pieces of it the
// compiler kept as functions: _Sort with _Unguarded_partition (which picks the pivot with
// _Median and _Med3), the heap sort it falls back to (make_heap, _Sort_heap and their helpers)
// and the insertion sort for short ranges. They are VS2008's own templates; this
// file instantiates them for the control pointers and the Lua comparator.
// c5d-cflags: -/GL -/EHsc
#include <algorithm>

// src: LIB
struct lua_State;

// src: GUESS (confidence: low)
struct LuaRef_00904ea0 {
    LuaRef_00904ea0(const LuaRef_00904ea0& o);  // src: GUESS (confidence: low) [0x0086ac70]

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};

// A value kept in the Lua registry.
// src: GUESS (confidence: medium)
class LuaObject : public LuaRef_00904ea0 {
public:
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]
};

// A control; it can push itself to Lua.
// src: EXE
class ControlBase {
public:
    virtual void PushToLua(lua_State* L);  // src: GUESS (confidence: low)
};

// The Lua comparator (f_00699070.cpp); the sort passes it by value.
// src: GUESS (confidence: low)
struct LuaSortFunction_00699070 : public LuaObject {
    bool operator()(ControlBase* pA, ControlBase* pB);  // src: GUESS (confidence: low) [0x00699070]

    lua_State* m_pkState;  // src: GUESS (confidence: low)
};

// src: LIB [0x0069a7c0]
template void std::_Med3<ControlBase**, LuaSortFunction_00699070>(
    ControlBase**, ControlBase**, ControlBase**, LuaSortFunction_00699070);
// src: LIB [0x0069a840]
template void std::_Push_heap<ControlBase**, int, ControlBase*, LuaSortFunction_00699070>(
    ControlBase**, int, int, ControlBase*, LuaSortFunction_00699070);
// src: LIB [0x0069d600]
template void std::_Insertion_sort1<ControlBase**, LuaSortFunction_00699070, ControlBase*>(
    ControlBase**, ControlBase**, LuaSortFunction_00699070, ControlBase**);
// src: LIB [0x0069d4e0]
template void std::_Median<ControlBase**, LuaSortFunction_00699070>(
    ControlBase**, ControlBase**, ControlBase**, LuaSortFunction_00699070);
// src: LIB [0x0069d6c0]
template void std::_Adjust_heap<ControlBase**, int, ControlBase*, LuaSortFunction_00699070>(
    ControlBase**, int, int, ControlBase*, LuaSortFunction_00699070);
// src: LIB [0x0069e760]
template void std::_Make_heap<ControlBase**, int, ControlBase*, LuaSortFunction_00699070>(
    ControlBase**, ControlBase**, LuaSortFunction_00699070, int*, ControlBase**);
// src: LIB [0x0069e7c0]
template void std::_Pop_heap_0<ControlBase**, ControlBase*, LuaSortFunction_00699070>(
    ControlBase**, ControlBase**, LuaSortFunction_00699070, ControlBase**);
// src: LIB [0x0069e550]
template std::pair<ControlBase**, ControlBase**> std::_Unguarded_partition<ControlBase**, LuaSortFunction_00699070>(ControlBase**, ControlBase**, LuaSortFunction_00699070);
// src: LIB [0x0069f350]
template void std::make_heap<ControlBase**, LuaSortFunction_00699070>(ControlBase**, ControlBase**, LuaSortFunction_00699070);
// src: LIB [0x0069f480]
template void std::_Sort_heap<ControlBase**, LuaSortFunction_00699070>(ControlBase**, ControlBase**, LuaSortFunction_00699070);
// src: LIB [0x0069f6a0]
template void std::_Sort<ControlBase**, int, LuaSortFunction_00699070>(ControlBase**, ControlBase**, int, LuaSortFunction_00699070);
// src: LIB [0x0069f860]
template void std::sort<ControlBase**, LuaSortFunction_00699070>(ControlBase**, ControlBase**, LuaSortFunction_00699070);
