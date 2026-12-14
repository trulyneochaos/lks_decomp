// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F50D0(void*);
int fn_800F50C8(void*);
int fn_800FD660(void*);
void OSReport(const char*, ...);
extern char lbl_8045ECA2[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_800687E4(char* self)
{
    int r;
    void* obj;

    obj = *(void**)(self + 0x17fc);
    if (*(unsigned int*)((char*)obj + 0x5a8) == 2) {
        fn_800F50D0(obj);
        if (fn_800F50C8(*(void**)(self + 0x17fc)) != 0) {
            *(int*)(self + 0x17f8) = 0;
            return 1;
        }
    } else if (*(unsigned int*)((char*)obj + 0x5a8) == 1) {
        void* p = *(void**)(self + 0x17f8);
        if (p != 0 && *(int*)((char*)p + 0x80) == 3) {
            r = fn_800FD660(self + 4);
            OSReport(lbl_8045ECA2 + 0x10b, r);
            if ((unsigned int)r < 1) {
                *(unsigned char*)(*(char**)(self + 0x17f8) + 0xa8) = 1;
            }
        }
    }
    return 0;
}
