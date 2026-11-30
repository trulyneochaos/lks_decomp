// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char* fn_80209088(void* self, int id)
{
    char* p = *(char**)((char*)self + 0x34);
    char* e;
    unsigned int n;
    unsigned int i;
    if (p != 0) {
        n = *(unsigned short*)p;
        e = p + 8;
        for (i = 0; i < n; i++) {
            if (*(short*)e == id) {
                return e;
            }
            e += 0x20;
        }
    }
    return 0;
}

void* fn_802090C4(void* self, unsigned int idx)
{
    char* p = *(char**)((char*)self + 0x38);
    if (p != 0 && idx < *(unsigned short*)p) {
        return p + idx * 8 + 4;
    }
    return 0;
}
