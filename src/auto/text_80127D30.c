// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049EF64[];
typedef struct S { void *vt; int pad[2]; char c; char p2[3]; char a[0x68]; char b[4]; } S;
extern void fn_80126508(void *);
extern void fn_80126544(void *);
extern void fn_80127B18(void *);
extern void fn_8012658C(void *);
extern void fn_80127B88(void *);
void *fn_80127D30(char *self) {
    fn_80126508(self);
    *(void **)self = lbl_8049EF64;
    fn_80126544(self + 0x10);
    fn_80127B18(self + 0x78);
    self[0xc] = 100;
    fn_8012658C(self + 0x10);
    fn_80127B88(self + 0x78);
    return self;
}
