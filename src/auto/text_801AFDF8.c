// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DECE4[];
void fn_802ED1D0(void *p);
extern unsigned long lbl_805578E0;
void fn_801B3BB0(void* p);
void fn_801AFDF8(void) {
    fn_801B3BB0((void*)lbl_805578E0);
}

extern void fn_802ED0FC(void*, void*, void*);
void fn_801AFE00(void* a1, void* a2) {
    fn_802ED0FC(lbl_804DECE4, a1, a2);
}

void fn_801AFE18(void)
{
    fn_802ED1D0(lbl_804DECE4);
}

extern char lbl_804DECE4[];
void fn_802ED1E4(void *p);
void fn_801AFE24(void)
{
    fn_802ED1E4(lbl_804DECE4);
}

void fn_802ED484(void *p);
void fn_801AFE30(void)
{
    fn_802ED484(lbl_804DECE4);
}

int fn_801AFE3C(void)
{
    return *(unsigned int*)(lbl_804DECE4 + 0xC) == 0;
}

extern void fn_802ED1F8(void*, int);
void fn_801AFE54(void)
{
    fn_802ED1F8(lbl_804DECE4, 4);
}

