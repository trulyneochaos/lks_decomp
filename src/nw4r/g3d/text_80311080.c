// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x38];
    const char *name;   /* 0x38 */
    char pad1[0x14];
    const char *msg;    /* 0x50 */
} Blk;

extern Blk lbl_8048B678;
extern const char lbl_8049730C[];
extern const char lbl_80497333[];

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char *GetRenderModeObj__Q34nw4r3g3d8G3DStateFv(void);
extern void GXSetViewportJitter(int flag, float f1, float f2, float f3, float f4, float f5, float f6);
extern void GXSetViewport(float f1, float f2, float f3, float f4, float f5, float f6);
#pragma global_optimizer off
void fn_80311080(int **self)
{
    int *p;
    char *obj;

    if (*(int **)self == 0)
        Panic__Q24nw4r2dbFPCciPCce((const char *)&lbl_80497333 + 0x35, 0x2be, lbl_8049730C);
    if (*(int **)self != 0) {
        if (*(int **)self == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80497333, 0x8f, lbl_8049730C);
        p = *(int **)self;
        obj = GetRenderModeObj__Q34nw4r3g3d8G3DStateFv();
        if (*(unsigned char *)(obj + 0x18) != 0) {
            GXSetViewportJitter((*(unsigned int *)((char *)p + 0x70) >> 8) & 1,
                        *(float *)((char *)p + 0xdc), *(float *)((char *)p + 0xe0),
                        *(float *)((char *)p + 0xe4), *(float *)((char *)p + 0xe8),
                        *(float *)((char *)p + 0xec), *(float *)((char *)p + 0xf0));
            return;
        }
        GXSetViewport(*(float *)((char *)p + 0xdc), *(float *)((char *)p + 0xe0),
                    *(float *)((char *)p + 0xe4), *(float *)((char *)p + 0xe8),
                    *(float *)((char *)p + 0xec), *(float *)((char *)p + 0xf0));
    }
}
#pragma global_optimizer reset
