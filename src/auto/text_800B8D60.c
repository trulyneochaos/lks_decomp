// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802529F8(void*, int);
void fn_800B8D60(char* self, unsigned int id)
{
    unsigned int i;
    for (i = 0; i < 0x40; i++) {
        int* o = *(int**)(self + 0x76e4);
        if (o != 0) {
            unsigned int v = ((unsigned int (*)(void*))(*(int**)o)[0x23c / 4])(o);
            if (id == (v & 0xffff)) {
                int r = ((int (*)(void*))(*(int**)((char*)o + 0xc))[0x98 / 4])((char*)o + 0xc);
                if (r == 0) {
                    fn_802529F8(o, 9);
                }
            }
        }
        self += 4;
    }
}