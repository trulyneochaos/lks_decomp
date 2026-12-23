// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void HBMInit(void);
extern void HBMSetBlackOutColor(int, int, int);
extern unsigned char lbl_80557688;
void fn_800A66CC(void) {
    HBMInit();
    HBMSetBlackOutColor(0, 0, 0);
    lbl_80557688 = 1;
}
