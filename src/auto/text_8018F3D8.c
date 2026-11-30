typedef struct Unk80126508 {
    void *unk_0;
    int unk_4;
    int unk_8;
    unsigned char unk_C;
    unsigned char unk_D;
} Unk80126508;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80072F54(void *o, int unused, unsigned char v);
extern char lbl_804A4740[];
char *fn_8018F3D8(int unused, char *p)
{
    char c = 0;

    while (c != '\r') {
        c = *p;
        if (c == '\n')
            break;
        p++;
    }
    return p + 1;
}

void fn_8018F404(char *p, int a)
{
    fn_80072F54(*(void **)(p + 4), a, 4);
}

void fn_8018F410(char *p)
{
    *(unsigned char *)(p + 0xc) = 0;
    *(char **)(p + 0x10) = lbl_804A4740;
}

unsigned char fn_8018F428(Unk80126508 *self)
{
    return self->unk_C;
}
