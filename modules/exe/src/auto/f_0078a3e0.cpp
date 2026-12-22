#include <deque>

// src: GUESS (confidence: low)
class Queue_0078a3e0
{
public:
    // src: GUESS (confidence: low) [0x0078a3e0]
    int& GetLast();

private:
    std::deque<int> m_kItems;  // src: GUESS (confidence: low)
};

int& Queue_0078a3e0::GetLast()
{
    return *(m_kItems.end() - 1);
}
