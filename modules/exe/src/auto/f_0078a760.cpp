// Returns the first element of a std::deque.
#include <deque>

// src: GUESS (confidence: low)
struct Queue_0078a760
{
    // src: GUESS (confidence: low)
    std::deque<int> m_kItems;

    // src: GUESS (confidence: medium) [0x0078a760]
    int& Front();
};

int& Queue_0078a760::Front()
{
    return m_kItems.front();
}
