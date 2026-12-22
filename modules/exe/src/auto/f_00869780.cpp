struct Stream_00869780;
// src: GUESS (confidence: low) [0x00800910]
void Rewind_00869780(Stream_00869780* pkStream);
// src: GUESS (confidence: low) [0x00800980]
void* GetCurrent_00869780(Stream_00869780* pkStream);
// src: GUESS (confidence: low) [0x00800930]
void Advance_00869780(Stream_00869780* pkStream);
// src: GUESS (confidence: low) [0x007fc020]
void Load_00869780(void* pItem, int iFlags);

// src: GUESS (confidence: low) [0x00869780]
void LoadAll_00869780(Stream_00869780* pkStream)
{
    if (pkStream)
    {
        Rewind_00869780(pkStream);
        void* pItem;
        while ((pItem = GetCurrent_00869780(pkStream)) != 0)
        {
            Load_00869780(pItem, 0);
            Advance_00869780(pkStream);
        }
    }
}
