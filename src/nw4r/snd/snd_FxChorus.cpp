extern "C" {
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(void *, unsigned int *, unsigned int *);
extern void AXFXDelayExpShutdown(void *);
extern void RestoreAlloc__Q44nw4r3snd6detail8AxfxImplFPFUl_PvPFPv_v(void *, unsigned int, unsigned int);

typedef struct StreamObj {
    char pad0[0xc];
    unsigned char flag;
    char pad1[3];
    unsigned int stream;
    char pad2[0x18];
    unsigned int tail;
} StreamObj;

void fn_8027F650(StreamObj *self)
{
    unsigned int a;
    unsigned int b;

    if (self->flag != 0) {
        self->flag = 0;
        HookAlloc__Q44nw4r3snd6detail8AxfxImplFPPFUl_PvPPFPv_v(&self->stream, &a, &b);
        AXFXDelayExpShutdown(&self->tail);
        RestoreAlloc__Q44nw4r3snd6detail8AxfxImplFPFUl_PvPFPv_v(&self->stream, a, b);
    }
}

}
