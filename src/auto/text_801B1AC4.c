// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_801722A4(void);
void fn_802C374C(void*);
void fn_802C3CB4(void*, void*, int, int);
void fn_802C39B4(void*, int);
void dtor_8004B8BC(void*, int);
int fn_801B1AC4(void) {
    char buf[0x50];
    void* a = fn_801722A4();
    fn_802C374C(buf);
    fn_802C3CB4(buf, a, -1, 0);
    fn_802C39B4(buf, 3);
    dtor_8004B8BC(buf, -1);
    return 1;
}
