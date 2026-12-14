// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x100];
    void* p100;
} Unk8018D674;

typedef struct {
    int a[8];
} Unk8018D674_Blk;

extern int fn_800733DC(int, void*);
extern void* fn_8008B3B8(void);
extern int lbl_80557898;
void* fn_8018D674(void* arg)
{
    Unk8018D674* p;
    int i, j;

    if (lbl_80557898 == 0) {
        if (arg != 0) {
            p = (Unk8018D674*)fn_800733DC(0x104, arg);
            if (p != 0) {
                lbl_80557898 = (int)p;
                for (i = 0; i < 2; i++) {
                    for (j = 0; j < 8; j++) {
                        ((int*)p)[i * 0x20 + j * 4 + 0] = 0;
                        ((int*)p)[i * 0x20 + j * 4 + 1] = 0;
                        ((int*)p)[i * 0x20 + j * 4 + 2] = 0;
                        ((int*)p)[i * 0x20 + j * 4 + 3] = 0;
                        ((int*)p)[i * 0x20 + j * 4 + 4] = 0;
                        ((int*)p)[i * 0x20 + j * 4 + 5] = 0;
                        ((int*)p)[i * 0x20 + j * 4 + 6] = 0;
                        ((int*)p)[i * 0x20 + j * 4 + 7] = 0;
                    }
                }
                p->p100 = fn_8008B3B8();
            }
        }
    }
    return (void*)lbl_80557898;
}
extern int lbl_80557898;
