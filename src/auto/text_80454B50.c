// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80454134(void *obj);
void fn_804557C4(char *obj)
{
    fn_80454134(obj + 0x14);
}

int fn_804557CC(void* p) {
    return *(int*)((char*)p + 0x14);
}

int fn_804557D4(char* p) {
    return *(int*)(p + 0x18);
}

