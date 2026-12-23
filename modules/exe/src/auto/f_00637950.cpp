// src: GUESS (confidence: low)
struct Key_00644710
{
    // src: GUESS (confidence: low)
    int m_values[5];
};

// src: GUESS (confidence: low)
class Layers_00644710
{
public:
    // src: GUESS (confidence: high) [0x00637950]
    int FindLayer(const Key_00644710* pKey) const;
};

int Layers_00644710::FindLayer(const Key_00644710* pKey) const
{
    int iLayer = 0;
    const int* pLayerKey = reinterpret_cast<const int*>(reinterpret_cast<const char*>(this) + 0x290);
    do
    {
        if (pKey->m_values[0] == pLayerKey[-4] &&
            pKey->m_values[1] == pLayerKey[-3] &&
            pKey->m_values[2] == pLayerKey[-2] &&
            pKey->m_values[3] == pLayerKey[-1] &&
            pKey->m_values[4] == pLayerKey[0])
        {
            return iLayer;
        }
        ++iLayer;
        pLayerKey += 0xb58;
    } while (iLayer < 0x44);
    return -1;
}
