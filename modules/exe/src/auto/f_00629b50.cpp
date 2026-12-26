// c5d-cflags: -/EHsc -/GL
// Loads the interface's colours and picture atlases again; returns how many atlases could be loaded.
// src: GUESS (confidence: low)
class Owner_00627b00
{
public:
    // src: GUESS (confidence: low) [0x00627b00]
    void FreeBlocks();
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf5148]
extern Owner_00627b00 g_kBlocks_02bf5148;
// src: GUESS (confidence: low)
class SkinManager_006282a0
{
public:
    // src: GUESS (confidence: low) [0x006282a0]
    bool LoadColors(const char* szFile);
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00621850]
unsigned int GetItemCount_00621850();
// src: GUESS (confidence: low) [0x00621860]
void* GetItem_004f8ce0(unsigned int uiItem);
// src: GUESS (confidence: low) [0x00629880]
bool LoadAtlas_00629880(void* pItem);
// src: GUESS (confidence: low) [0x00628900]
void Finish_00629140();

// src: GUESS (confidence: low) [0x00629b50]
int LoadAtlases_00629b50()
{
    g_kBlocks_02bf5148.FreeBlocks();
    ((SkinManager_006282a0*)&g_kBlocks_02bf5148)->LoadColors("Assets/UI/ColorAtlas.xml");
    int iLoaded = 0;
    unsigned int uiItems = GetItemCount_00621850();
    for (unsigned int i = 0; i < uiItems; ++i)
    {
        if (LoadAtlas_00629880(GetItem_004f8ce0(i)))
            ++iLoaded;
    }
    Finish_00629140();
    return iLoaded;
}
