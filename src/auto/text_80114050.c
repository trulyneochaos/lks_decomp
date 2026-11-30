// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float fn_80114064(char *self)
{
    return *(float *)(self + 0x740);
}

extern unsigned char fn_80228CD8(void *);
unsigned char fn_8011426C(void *p)
{
    return fn_80228CD8(*(void **)((char *)p + 0x20));
}

