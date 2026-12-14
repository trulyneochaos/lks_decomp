// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804775C0[];
extern int fn_80073314(int, int);
void OSReport(const char *, ...);

typedef struct {
    char pad[0xc];
    void *unk_0c;
    float unk_10;
    char unk_14;
    char pad2[3];
    void *unk_18;
    void *unk_1c;
    void *unk_20;
    void *unk_24;
    float unk_28;
    float unk_2c;
} Obj;


#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8023CC60(void *a, void *b, int c, unsigned long d)
{
    if (d == 1) {
        *(int *)((char *)b + 0xc) = *(int *)((char *)a + 0xc);
        *(int *)((char *)b + 0x18) = *(int *)((char *)a + 0x18);
        *(int *)((char *)b + 0x1c) = *(int *)((char *)a + 0x1c);
        *(int *)((char *)b + 0x20) = *(int *)((char *)a + 0x20);
        *(int *)((char *)b + 0x24) = *(int *)((char *)a + 0x24);
    } else {
        *(int *)((char *)b + 0xc) = fn_80073314(*(int *)((char *)a + 0xc), c);
        *(int *)((char *)b + 0x18) = fn_80073314(*(int *)((char *)a + 0x18), c);
        if (*(int *)((char *)a + 0x1c) != 0) {
            *(int *)((char *)b + 0x1c) = fn_80073314(*(int *)((char *)a + 0x1c), c);
        }
        if (*(int *)((char *)a + 0x20) != 0) {
            *(int *)((char *)b + 0x20) = fn_80073314(*(int *)((char *)a + 0x20), c);
        }
        if (*(int *)((char *)a + 0x24) != 0) {
            *(int *)((char *)b + 0x24) = fn_80073314(*(int *)((char *)a + 0x24), c);
        }
        if (*(int *)((char *)b + 0xc) == 0) {
            OSReport(lbl_804775C0 + 0x22);
            OSReport(lbl_804775C0 + 0x43, *(int *)((char *)a + 0xc));
        }
    }
    *(char *)((char *)b + 0x14) = *(char *)((char *)a + 0x14);
    *(float *)((char *)b + 0x10) = *(float *)((char *)a + 0x10);
    *(float *)((char *)b + 0x28) = *(float *)((char *)a + 0x28);
    *(float *)((char *)b + 0x2c) = *(float *)((char *)a + 0x2c);
}
