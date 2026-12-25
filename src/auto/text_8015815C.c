// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Stop__Q44nw4r3snd6detail10BasicSoundFi(void *object);

void *fn_8015815C(char *self, int id)
{
    char *p = *(char **)(self + 0xd8);
    unsigned int n = *(unsigned int *)p;
    unsigned int i;

    p += 0x10;
    for (i = 0; i < n; i++) {
        if (*(int *)p == id)
            return p;
        p += 0x30;
    }
    return 0;
}

void fn_80158190(char *self, int a, int b)
{
    *(int *)(self + 0x134) = a;
    *(int *)(self + 0x138) = b;
}

void fn_8015819C(char *self)
{
    void *p = *(void **)(self + 0x8c);

    if (p == 0)
        return;
    Stop__Q44nw4r3snd6detail10BasicSoundFi(p);
}

int *fn_801581B0(char *self)
{
    int *p = (int *)(self + 0x8c);

    if (*p == 0)
        return p;
    return 0;
}

