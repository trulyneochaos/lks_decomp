// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern char mResource__Q34nw4r2ef8Resource[];
void List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(void *, int);
void fn_8037D600(void)
{
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(mResource__Q34nw4r2ef8Resource, 4);
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(mResource__Q34nw4r2ef8Resource + 0x10, 4);
    *(int *)(mResource__Q34nw4r2ef8Resource + 0xc) = 0;
    *(int *)(mResource__Q34nw4r2ef8Resource + 0x1c) = 0;
}
}

extern "C" {
__declspec(section ".ctors") void* __sinit_fn_8037D600 = (void*)fn_8037D600;
}
