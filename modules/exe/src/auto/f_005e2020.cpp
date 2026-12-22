// src: GUESS (confidence: low)
class List_005e2020 {
public:
    // src: GUESS (confidence: low) [0x0085b020]
    void Clear();
};
// src: GUESS (confidence: low)
class Pool_005e2020 {
public:
    // src: GUESS (confidence: low) [0x005e1ea0]
    void Clear();
};
// src: GUESS (confidence: low) [0x018915b0]
extern List_005e2020 g_kList_005e2020;
// src: GUESS (confidence: low) [0x018918c4]
extern Pool_005e2020 g_kPool_005e2020;

// src: GUESS (confidence: low)
class Host_005e2020 {
public:
    // src: GUESS (confidence: low) [0x005e2020]
    void Close();
private:
    int m_ai0[8];  // src: GUESS (confidence: low)
    bool m_bOpen;  // src: GUESS (confidence: low)
};

void Host_005e2020::Close()
{
    g_kList_005e2020.Clear();
    g_kPool_005e2020.Clear();
    m_bOpen = false;
}
