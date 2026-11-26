// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char unk_0x0[8];
    unsigned short unk_0x8;
    unsigned short unk_0xa;
} Unk8021A94C;

void* fn_8021A94C(char* p) { return p + 0x98; }

unsigned short fn_8021A954(Unk8021A94C *self)
{
    return self->unk_0x8;
}

unsigned short fn_8021A95C(Unk8021A94C *self)
{
    return self->unk_0xa;
}

