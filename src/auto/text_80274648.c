// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef void (*DmaCallback)(void);
extern char lbl_80557AA0;
extern char lbl_80557AA1;
extern char lbl_804DF8D0;
extern char lbl_804DF8C0;
extern double lbl_8055CE78;
extern float lbl_8055CE70;
void fn_80272834(void *);
void *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
void __register_global_object(void *, void *, void *);
void __dt__Q44nw4r3snd6detail9AxManagerFv(void *);
void AXSetMaxDspCycles(int);
void *AIRegisterDMACallback(DmaCallback);
float GetOutputVolume__Q44nw4r3snd6detail9AxManagerCFv(void *self);
void AiDmaCallbackFunc__Q44nw4r3snd6detail9AxManagerFv(void)
{
    char *q;
    float vol;
    int cur;
    int max;
    float lo;
    float hi;

    if (!lbl_80557AA0) {
        fn_80272834(&lbl_804DF8D0);
        __register_global_object(&lbl_804DF8D0, __dt__Q44nw4r3snd6detail9AxManagerFv, &lbl_804DF8C0);
        lbl_80557AA0 = 1;
    }
    q = &lbl_804DF8D0;
    (*(void (**)(void))(q + 0x4c))();
    if (lbl_80557AA1) {
        if (q[0x50] > 0) {
            q[0x50] = *(int *)(q + 0x50) - 1;
        } else {
            AXSetMaxDspCycles(0);
            *(int *)(q + 0x50) = 6;
        }
        cur = *(int *)(q + 0x44);
        max = *(int *)(q + 0x48);
        if (cur > max)
            vol = *(float *)(q + 0x40);
        else
            vol = (float)(max - cur) * (*(float *)(q + 0x40) - *(float *)(q + 0x3c)) / (float)(max - cur) + *(float *)(q + 0x3c);
        lo = 0.0f;
        hi = 1.0f;
        if (vol == lo)
            lbl_80557AA1 = 1;
    }
}
