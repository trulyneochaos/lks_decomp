// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern char lbl_80465228[];
extern char lbl_8049C0AA[];
int fn_800F4FD0(void *self, void *loader)
{
    int i;
    int offset;

    offset = 0;
    for (i = 0; i < 0x13; i++) {
        *(int *)((char *)self + offset + 0x40) =
            (*(int (**)(void *, int, int))(*(char **)loader + 0x10))(loader, 0x100, 0);
        if (*(int *)((char *)self + offset + 0x40) == 0) {
            OSReport(lbl_80465228 + 0xc9, lbl_80465228 + 0x79, 0x431, lbl_8049C0AA);
            return 0;
        }
        *(int *)((char *)self + offset + 0x44) =
            (*(int (**)(void *, int, int))(*(char **)loader + 0x10))(loader, 0x4000, 0);
        if (*(int *)((char *)self + offset + 0x44) == 0) {
            OSReport(lbl_80465228 + 0x103, lbl_80465228 + 0x79, 0x436, lbl_8049C0AA);
            return 0;
        }
        offset += 0x4c;
    }
    return 1;
}
extern void OSReport(const char *, ...);
extern char lbl_80465228[];
extern char lbl_8049C0AA[];

typedef struct {
    char pad[0x10];
    void *(*alloc)(void *, unsigned int, int);
} Iface;
