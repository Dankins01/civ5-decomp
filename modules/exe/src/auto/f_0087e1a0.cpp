// Destroys and frees a view (null is allowed).

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* p);

// src: GUESS (confidence: low) [0x0087e070]
struct View_0087e070
{
    // src: GUESS (confidence: low) [0x0087e070]
    ~View_0087e070();
};

// src: GUESS (confidence: low) [0x0087e1a0]
void DeleteView_0087e1a0(View_0087e070* pView)
{
    if (pView)
    {
        pView->~View_0087e070();
        FStringFree(pView);
    }
}
