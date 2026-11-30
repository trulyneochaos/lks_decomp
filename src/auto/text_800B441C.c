// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8011FB3C(void* p);
int fn_800B441C(char* self, unsigned int id)
{
    char* p;
    unsigned int i = 0;

    p = *(char**)(self + 0x77e4);
    do {
        if (*(int*)(p + 0x288) != 0 && id == (fn_8011FB3C(p) & 0xff))
            return 1;
        i++;
        p += 0x6c8;
    } while (i < 0x1e);
    return 0;
}
