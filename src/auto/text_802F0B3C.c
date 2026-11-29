// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8029EE30(void*);
extern char* fn_8005FE94(int);
extern char* fn_801A2F08(char*);
extern char fn_80181F7C(char*, int);
extern void fn_80272500(void*, int, int);
int fn_802F0B3C(char* self) {
    char c;
    fn_8029EE30(self);
    c = fn_80181F7C(fn_801A2F08(fn_8005FE94(0)), 0x28);
    fn_80272500(self + 0x18, c, 0);
    return 1;
}
