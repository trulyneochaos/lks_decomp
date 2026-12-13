// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_80498416[];
extern char lbl_804983FC[];
extern char lbl_805550CF;
extern char lbl_80556D38;

extern void Panic__Q24nw4r2dbFPCciPCce(char* msg, int line, char* file, ...);
extern int fn_80336D80(void* self, int x);
extern void* fn_8032D074(int* p);

int fn_80337F2C(const int* const* self)
{
    int local;

    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556D38);
    local = fn_80336D80((void*)self, *(const int*)((const char*)*self + 0x30));
    return fn_8032D074(&local) != 0;
}
