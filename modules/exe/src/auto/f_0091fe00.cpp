// src: GUESS (confidence: low) [0x00911530]
void Blend_0091fe00(int iFirst, int iSecond, int iThird, int iFourth, float fWeight);

// src: GUESS (confidence: low) [0x0091fe00]
void Forward_0091fe00(int iFirst, int iSecond, int iThird, int iFourth, int, float fWeight)
{
    Blend_0091fe00(iFirst, iSecond, iThird, iFourth, fWeight);
}
