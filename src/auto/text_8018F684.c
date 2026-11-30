// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8007342C(int, void *);
void *memcpy(void *, const void *, unsigned long);
extern void fn_8018F6F4(void *);
void fn_8018F684(char *self, const void *src, int len, void *heap)
{
    char *p = (char *)fn_8007342C(len + 1, heap);

    *(char **)(self + 4) = p;
    memcpy(p, src, len);
    (*(char **)(self + 4))[len] = 0;
    fn_8018F6F4(self);
}
