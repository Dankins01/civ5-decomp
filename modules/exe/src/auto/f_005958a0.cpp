// src: GUESS (confidence: low)
class Part_005958a0
{
public:
    // src: GUESS (confidence: low) [0x005958a0]
    void RefreshIfSet();

private:
    // src: GUESS (confidence: low) [0x00595820]
    void Refresh();

    int m_i0;  // src: GUESS (confidence: low)
};

void Part_005958a0::RefreshIfSet()
{
    if (m_i0)
        Refresh();
}
