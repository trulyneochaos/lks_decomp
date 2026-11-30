// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80208E68(void*, int);
void fn_80208F18(void* self, int id)
{
    fn_80208E68(self, id + 0x1ed);
}

char* fn_80208F20(void* self, int id)
{
    char* p = *(char**)((char*)self + 0x30);
    char* e;
    unsigned int n;
    unsigned int i;
    if (p != 0) {
        n = *(unsigned int*)p;
        e = p + 0x10;
        for (i = 0; i < n; i++) {
            if (*(short*)e == id) {
                return e;
            }
            e += 0xc4;
        }
    }
    return 0;
}

