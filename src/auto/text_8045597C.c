// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80554E28[];
extern void OSInitMutex(void* p);
void fn_8045597C(void) {
    lbl_80554E28[0] = 0;
    OSInitMutex(lbl_80554E28 + 4);
}
