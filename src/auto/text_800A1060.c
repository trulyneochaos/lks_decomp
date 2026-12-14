// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __construct_array(void*, void*, void*, int, int);
extern char lbl_804997F8[];
extern void fn_800A1D94();
extern void dtor_800A1DF4();
extern void fn_800A0D18();
extern void dtor_800A0D3C();
void* fn_800A1060(char* p)
{
    *(void**)p = lbl_804997F8;
    __construct_array(p + 0xc, (void*)fn_800A1D94, (void*)dtor_800A1DF4, 0x80, 6);
    __construct_array(p + 0x30c, (void*)fn_800A0D18, (void*)dtor_800A0D3C, 0x14, 6);
    __construct_array(p + 0x384, (void*)fn_800A0D18, (void*)dtor_800A0D3C, 0x14, 0xa);
    p[4] = 0;
    *(int*)(p + 8) = 0;
    *(int*)(p + 0x4d0) = 0;
    *(int*)(p + 0x4d4) = 0;
    *(int*)(p + 0x4d8) = 0;
    return p;
}
