// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Buf {
    int pad0;
    void *data;
    unsigned short size;
    unsigned short pos;
    float scale;
} Buf;

void *memset(void *, int, unsigned long);
void fn_801C2008(Buf *self, void *data, int size)
{
    if (data != 0) {
        self->data = data;
        self->size = size;
        memset(data, 0, (unsigned short)size);
        self->pos = 0;
        self->scale = 0.0f;
    }
}
