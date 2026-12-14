// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct InitObj { char a; char pad[3]; int b; int c; char sub[8]; int d; } InitObj;
extern void fn_80232244(void *p);

void* fn_80232258(void* p)
{
    fn_80232244((char*)p + 0xc);
    *(unsigned char*)p = 0;
    *(int*)((char*)p + 4) = 0;
    *(int*)((char*)p + 8) = 0;
    *(int*)((char*)p + 0x14) = 0;
    return p;
}
