// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Node {
    char pad[0x4];
    int count;
    char pad2[0xc];
    int offset;
};

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804ADDB7[];
extern char lbl_804ADD9D[];
extern char lbl_804ADD8C[];
extern char lbl_804ADD54[];
extern char lbl_80556A40;
extern char lbl_80556C84;
int fn_8032CE5C(int *self, int index)
{
    int ok = 0;
    int slot;

    if (!self) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804ADDB7, 0x54, lbl_804ADD9D, &lbl_80556A40, &lbl_80556C84);
    }
    if (index >= 0 && index < self[1] - 1) {
        ok = 1;
    }
    if (!ok) {
        if (!self) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804ADDB7, 0x54, lbl_804ADD9D, &lbl_80556A40, &lbl_80556C84);
        }
        Panic__Q24nw4r2dbFPCciPCce(lbl_804ADD8C, 0x2a, lbl_804ADD54, index, self[1] - 1);
    }
    if (!self) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804ADDB7, 0x54, lbl_804ADD9D, &lbl_80556A40, &lbl_80556C84);
    }
    slot = ((int *)((char *)self + ((index + 1) << 4)))[5];
    if (!slot) {
        return 0;
    }
    return (int)((char *)self + slot);
}
