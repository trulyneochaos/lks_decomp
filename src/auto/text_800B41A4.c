// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int fn_80113614(void* p);
int fn_800B41A4(void* self, unsigned int id)
{
    char* p = self;
    int count = 0;
    unsigned int i;

    for (i = 0; i < 0x40; i++) {
        void* obj = *(void**)(p + 0x76e4);
        if (obj != 0 && fn_80113614(obj) == id) {
            count++;
        }
        p += 4;
    }
    return count;
}
