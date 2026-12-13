// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8007288C(void *);
void fn_800728C0(void *);
void List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(void *, unsigned short);
void *fn_800736CC(void *object) {
    char *self = object;

    fn_8007288C(self);
    fn_8007288C(self + 0x24);
    fn_800728C0(self);
    fn_800728C0(self + 0x24);
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(self + 0x48, 0x34);
    return object;
}
