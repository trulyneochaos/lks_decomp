// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D3370[];
extern void __dl__FPv(void *);
void *fn_80444338(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

void fn_80444378(void** p) {
    *p = lbl_804D3370;
}

int fn_80444388(void)
{
    return 0x0;
}

void fn_80444390(unsigned int *out, const short *in)
{
    union {
        unsigned char channel[4];
        unsigned int word;
    } color;

    color.channel[0] = in[0] < 0 ? 0 : in[0] > 255 ? 255 : in[0];
    color.channel[1] = in[1] < 0 ? 0 : in[1] > 255 ? 255 : in[1];
    color.channel[2] = in[2] < 0 ? 0 : in[2] > 255 ? 255 : in[2];
    color.channel[3] = in[3] < 0 ? 0 : in[3] > 255 ? 255 : in[3];
    *out = color.word;
}

void *fn_80445524(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

