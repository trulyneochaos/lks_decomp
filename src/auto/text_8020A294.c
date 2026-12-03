// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8020A294(const void* a, const void* b) {
    return *(const unsigned short*)a - *(const unsigned short*)b;
}

int fn_8020A2A4(const void* a, const void* b) {
    return *(const unsigned short*)a - *(const unsigned short*)b;
}

int fn_8020A2B4(const void* a, const void* b) {
    return *(const unsigned short*)a - *(const unsigned short*)b;
}

int fn_8020A2C4(const void* a, const void* b) {
    return *(const unsigned short*)((const char*)a + 0x18) - *(const unsigned short*)((const char*)b + 0x18);
}

int fn_8020A2D4(const void* a, const void* b) {
    return *(const unsigned short*)a - *(const unsigned short*)b;
}

int fn_8020A2E4(const void* a, const void* b) {
    return *(const unsigned short*)((const char*)a + 0x12) - *(const unsigned short*)((const char*)b + 0x12);
}

int fn_8020A2F4(const void* a, const void* b) {
    return *(const unsigned short*)((const char*)a + 0x40) - *(const unsigned short*)((const char*)b + 0x40);
}

int fn_8020A304(const void* a, const void* b) {
    return *(const unsigned short*)a - *(const unsigned short*)b;
}

int fn_8020A314(int *a, int *b)
{
    return *(unsigned short *)((char *)a + 0x50) - *(unsigned short *)((char *)b + 0x50);
}

int fn_8020A324(const void* a, const void* b) {
    return *(const unsigned short*)a - *(const unsigned short*)b;
}

char* fn_8020A334(void* self, int id)
{
    char* p = *(char**)self;
    char* e;
    unsigned int n;
    unsigned int i;
    if (p != 0) {
        n = *(unsigned short*)p;
        e = p + 8;
        for (i = 0; i < n; i++) {
            if (*(int*)e == id) {
                return e;
            }
            e += 0x30;
        }
    }
    return 0;
}

void fn_8020A370(int *p)
{
  *p = 0;
}

extern char lbl_804DF3D8[];
void *fn_8020A37C(void)
{
    return lbl_804DF3D8;
}

