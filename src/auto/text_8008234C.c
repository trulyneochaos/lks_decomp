// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned short unk_0x0;
    unsigned short unk_0x2;
    unsigned short unk_0x4;
    unsigned short unk_0x6;
    unsigned char unk_0x8;
} Unk80082374;

unsigned char fn_8008234C(const unsigned char* data)
{
    return *data;
}

void* fn_80082354(unsigned char* data, unsigned int index)
{
    if (index >= 64) {
        return 0;
    }
    return data + index * 0x28 + 4;
}

void fn_80082374(Unk80082374* data)
{
    data->unk_0x0 = 100;
    data->unk_0x2 = 1000;
    data->unk_0x4 = 1000;
    data->unk_0x6 = 3000;
    data->unk_0x8 = 16;
}

