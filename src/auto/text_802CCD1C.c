typedef struct {
    unsigned char unk_0x0[8];
    unsigned short unk_0x8;
    unsigned short unk_0xa;
} Unk8021A94C;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802CCD1C(void* self, unsigned short v)
{
    *(unsigned short*)((char*)self + 0x8) = v;
}

unsigned short fn_802CCD24(Unk8021A94C *self)
{
    return self->unk_0x8;
}
