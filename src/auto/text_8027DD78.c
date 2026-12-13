// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk8027DD78Vtbl {
    unsigned char pad_00[0x28];
    int (*unk_28)(void *);
} Unk8027DD78Vtbl;

typedef struct Unk8027DD78 {
    Unk8027DD78Vtbl *vtbl;
} Unk8027DD78;

extern char lbl_804A90D8[];
extern char lbl_804A90B0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);

int fn_8027DD78(Unk8027DD78 *p)
{
    if (p->vtbl->unk_28(p) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A90D8, 0x35, lbl_804A90B0);
    }
    return 0;
}
