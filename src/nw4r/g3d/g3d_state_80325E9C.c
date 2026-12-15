// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048C9C8[];
extern int lbl_804E1A00[][2];
extern void fn_80323378(void);
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
void fn_80325E9C(unsigned id, void (*cb)(void), int mode)
{
    int ok = 0;
    if (id >= 5 && id <= 255) ok = 1;
    if (!ok) Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x42d, lbl_8048C9C8 + 0x2ec, id, 5, 255);
    if (id > 4 && id < 256) {
        if (cb) {
            if (mode >= 4) Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x434, lbl_8048C9C8 + 0x324);
            if (mode >= 4) mode = 0;
            lbl_804E1A00[id][0] = (int)cb;
            lbl_804E1A00[id][1] = mode;
        } else {
            lbl_804E1A00[id][0] = (int)fn_80323378;
            lbl_804E1A00[id][1] = 0;
        }
    }
}
