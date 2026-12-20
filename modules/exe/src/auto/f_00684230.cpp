// Returns the first element of a std::deque.
#include <deque>

// src: GUESS (confidence: low)
struct Queue_00684230
{
    // src: GUESS (confidence: low)
    std::deque<wchar_t> m_kItems;

    // src: GUESS (confidence: medium) [0x00684230]
    wchar_t& Front();
};

wchar_t& Queue_00684230::Front()
{
    return m_kItems.front();
}
