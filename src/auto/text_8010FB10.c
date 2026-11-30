// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8010F7B8(void*);
extern void fn_8010FB78(int, int, void*, int);
extern void fn_80066B30(int, void*);
void fn_8010FB10(int a, int b, int c) {
    char buf[28];
    fn_8010F7B8(buf);
    fn_8010FB78(b, c, buf, 1);
    fn_80066B30(a, buf);
}
