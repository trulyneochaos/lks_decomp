// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* lbl_80557A30;
int fn_802310B8(void* self)
{
    unsigned char* entry = *(unsigned char**)((unsigned char*)self + 4);
    int result = -1;
    unsigned short index = *(unsigned short*)(entry + 0xa);

    if (index != 0xffff) {
        result = index;
    }
    return result;
}

unsigned short fn_8023135C(void* self)
{
    unsigned char* entry = *(unsigned char**)((unsigned char*)self + 4);

    return *(unsigned short*)(entry + 0x16);
}
