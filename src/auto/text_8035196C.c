// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8035196C(void *self)
{
    return *(int *)((char *)self + 0x3c);
}

int fn_80351974(void *self, char *table)
{
    return *(int *)(table + *(unsigned short *)((char *)self + 0x42));
}

float fn_80351980(void *self)
{
    char *p = *(char **)((char *)self + 0xc8);
    float v = *(float *)((char *)self + 0x30) * *(float *)((char *)self + 0x38);

    return v * *(float *)(p + 0x58);
}

