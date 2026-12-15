// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct StringWrite {
    char* buffer;
    unsigned long size;
    unsigned long pos;
};
extern void* memcpy(void*, const void*, unsigned long);

int __StringWrite(struct StringWrite* self, const void* src, unsigned long n)
{
    unsigned long count = self->size - self->pos;
    if (self->pos + n <= self->size) {
        count = n;
    }
    memcpy(self->buffer + self->pos, src, count);
    self->pos += count;
    return 1;
}
