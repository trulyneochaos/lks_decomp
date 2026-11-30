// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AD6D8[];
extern char lbl_80486998[];
extern void OSReport(const char *, ...);
int fn_802E5714(void *p)
{
    int r = 0;
    if (*(int *)((char *)p + 4) == 0) {
        *(int *)((char *)p + 4) = 4;
        *(int *)((char *)p + 8) = 0;
        *(int *)((char *)p + 0x10) = 0;
        r = 1;
    }
    return r;
}

void fn_802E5744(void *p)
{
    *(unsigned char *)((char *)p + 0x24) = 1;
    OSReport(lbl_80486998 + 0x4c);
}

void fn_802E5760(void* p)
{
    *(int*)((char*)p + 4) = 0;
    *(void**)p = lbl_804AD6D8;
    *(int*)((char*)p + 8) = 0;
    *(int*)((char*)p + 0xc) = 0;
}
