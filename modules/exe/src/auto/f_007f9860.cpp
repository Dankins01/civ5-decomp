// c5d-cflags: +/Od
// src: GUESS (confidence: low)
struct Matrix_007f9860
{
    float m[16];
};

// src: GUESS (confidence: low)
struct Node_007f9860
{
    char m_pad[0xc];
    unsigned int m_flags;
    char m_pad10[0x10];
    Matrix_007f9860 m_matrix;
};

// src: GUESS (confidence: low) [0x007f9860]
void GetNodeInfo_007f9860(Node_007f9860* node, int what, void* out)
{
    switch (what)
    {
    case 2:
        *(unsigned int*)out = node->m_flags & 0x19;
        break;
    case 0:
    {
        Matrix_007f9860* m = (Matrix_007f9860*)out;
        *m = node->m_matrix;
        break;
    }
    }
}
