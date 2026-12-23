struct Stream_008696e0;
// src: GUESS (confidence: low) [0x00800910]
void Rewind_008696e0(Stream_008696e0* pkStream);
// src: GUESS (confidence: low) [0x00800980]
void* GetCurrent_008696e0(Stream_008696e0* pkStream);
// src: GUESS (confidence: low) [0x00800930]
void Advance_008696e0(Stream_008696e0* pkStream);
// src: GUESS (confidence: low) [0x007fbae0]
void* GetOwner_008696e0(void* pvItem);
// src: GUESS (confidence: low) [0x007fcdc0]
void GetProperty_008696e0(void* pvOwner, int iProperty, float* pfValue);
// src: GUESS (confidence: low) [0x007fcc90]
float GetValue_008696e0(void* pvItem);
// src: GUESS (confidence: low) [0x007fcc60]
void SetValue_008696e0(void* pvItem, float fValue);
// src: GUESS (confidence: low) [0x008696e0]
void ApplyOffsets_008696e0(Stream_008696e0* pkStream)
{
    if (!pkStream)
        return;
    Rewind_008696e0(pkStream);
    for (void* pvItem = GetCurrent_008696e0(pkStream); pvItem; pvItem = GetCurrent_008696e0(pkStream))
    {
        void* pvOwner = GetOwner_008696e0(pvItem);
        if (pvOwner)
        {
            float fOffset = 0.0f;
            GetProperty_008696e0(pvOwner, 21, &fOffset);
            if (fOffset == 0.0f)
                fOffset = 5.0f;
            SetValue_008696e0(pvItem, GetValue_008696e0(pvItem) + fOffset);
        }
        Advance_008696e0(pkStream);
    }
}
