// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80556DA0;
extern const float lbl_8055E604;
extern void fn_8029FB1C(void* self, int id, int a, int b, int c, int d, float f);
void fn_8033C3E4(char* self) {
    fn_8029FB1C(self, 0x55, 1, lbl_80556DA0, 1, 0, lbl_8055E604);
    fn_8029FB1C(self, *(int*)(self + 0x7c), 1, lbl_80556DA0, 1, 0, lbl_8055E604);
}
