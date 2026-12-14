// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj {
    char pad[0x374c];
    int flags;
    char pad2[0x124];
} Obj;

extern void fn_800F102C(void *);
extern float fn_80099408(void);

extern unsigned short lbl_805556F0;
extern float lbl_80559FB0;

void fn_800ED8B4(Obj *self)
{
    int i;

    self->flags = -1;
    for (i = 0; i < 0x40; i++) {
        fn_800F102C((char *)self + i * 0xdc + 0xc);
    }
    lbl_805556F0 = 0x168;
    *(unsigned short *)((char *)&self->flags + 4) = (int)(lbl_80559FB0 / fn_80099408());
    *(unsigned short *)((char *)&self->flags + 6) = (int)(lbl_80559FB0 / fn_80099408());
    *(unsigned short *)((char *)&self->flags + 8) = (int)(lbl_80559FB0 / fn_80099408());
}
