// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
typedef struct snd_Mutex {
    int m0;
    int m4;
    void *m8;
    void *mC;
    int mutex;
} snd_Mutex;

extern void OSInitMutex(void *);
extern char __vt__Q34nw4r3snd18SoundArchivePlayer[];
extern char lbl_804A9E20[];
extern char lbl_804A9E00[];
extern char __vt__Q44nw4r3snd6detail20MmlSeqTrackAllocator[];
extern char lbl_804A9558[];
extern void GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void);
extern void RegisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(void *, void *);
void fn_8028C694(char *r3)
{
    *(int *)(r3 + 0x48) = 0;
    *(int *)(r3 + 0x4c) = 0;
    {
        int i;
        for (i = 0; i < 16; i++) {
            *(int *)(r3 + i * 4) = 0;
        }
    }
    *(char **)(r3 + 0x8) = __vt__Q34nw4r3snd18SoundArchivePlayer;
    *(char **)(r3 + 0xc) = __vt__Q34nw4r3snd18SoundArchivePlayer + 0x14;
    *(char **)(r3 + 0x1c) = lbl_804A9E20;
    *(char **)(r3 + 0x20) = r3;
    *(char **)(r3 + 0x24) = lbl_804A9E00;
    *(char **)(r3 + 0x28) = r3;
    {
        char *q = r3 + 0x40;
        *(int *)(q + 0x0) = 0;
        *(int *)(q + 0x4) = 0;
        *(void **)(q + 0x8) = q + 0x8;
        *(void **)(q + 0xc) = q + 0x8;
        OSInitMutex(q + 0x10);
        q += 0x28;
        *(int *)(q + 0x0) = 0;
        *(int *)(q + 0x4) = 0;
        *(void **)(q + 0x8) = q + 0x8;
        *(void **)(q + 0xc) = q + 0x8;
        OSInitMutex(q + 0x10);
        q += 0x28;
        *(int *)(q + 0x0) = 0;
        *(int *)(q + 0x4) = 0;
        *(void **)(q + 0x8) = q + 0x8;
        *(void **)(q + 0xc) = q + 0x8;
        OSInitMutex(q + 0x10);
    }
    *(char **)(r3 + 0xb8) = __vt__Q44nw4r3snd6detail20MmlSeqTrackAllocator;
    *(char **)(r3 + 0xbc) = r3 + 0xdc;
    *(int *)(r3 + 0xc0) = 0;
    *(char **)(r3 + 0xdc) = lbl_804A9558;
    *(int *)(r3 + 0xe0) = 0;
    *(int *)(r3 + 0xe4) = 0;
    GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv();
    RegisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(r3, 0);
}
} // extern "C"
