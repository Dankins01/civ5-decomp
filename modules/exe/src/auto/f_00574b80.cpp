// c5d-cflags: -/EHsc -/GL
// std::_Stable_partition over 64-byte records: the ones without a certain flag come first. Emitted on its own.
#include <algorithm>
#include <memory>

// src: GUESS (confidence: low)
struct Block_00574b80
{
    int m_i00;
    unsigned char m_ucFlags;  // +0x04
    char m_ac05[3];
    int m_ai08[14];
};

// src: GUESS (confidence: low)
struct IsPlain_00574b80
{
    // src: GUESS (confidence: low)
    __forceinline bool operator()(const Block_00574b80& kBlock) const { return !((kBlock.m_ucFlags >> 3) & 1); }
};

// Shared with other files, so only declared here.
// src: LIB [0x00572770]
template <> ptrdiff_t std::_Temp_iterator<Block_00574b80>::_Maxlen();
// src: LIB [0x00571020]
template <> std::_Temp_iterator<Block_00574b80>& std::_Temp_iterator<Block_00574b80>::operator=(const Block_00574b80&);
// src: LIB [0x00573a10]
template <> Block_00574b80* std::_Buffered_rotate<Block_00574b80*, int, Block_00574b80>(
    Block_00574b80*, Block_00574b80*, Block_00574b80*, int, int, std::_Temp_iterator<Block_00574b80>&);

template Block_00574b80* std::_Stable_partition<Block_00574b80*, IsPlain_00574b80, int, Block_00574b80>(
    Block_00574b80*, Block_00574b80*, IsPlain_00574b80, int, std::_Temp_iterator<Block_00574b80>&);
