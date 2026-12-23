// c5d-cflags: -/EHsc
#include <algorithm>
typedef bool (*Less_00587950)(int, int);
namespace std {
template <> void _Adjust_heap<int*, int, int, Less_00587950>(int*, int, int, int, Less_00587950);
}
template void std::_Sort_heap<int*, Less_00587950>(int*, int*, Less_00587950);
