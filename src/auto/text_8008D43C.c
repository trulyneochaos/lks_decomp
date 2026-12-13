// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_802F375C(void *ptr, unsigned int size);
void Panic__Q24nw4r2dbFPCciPCce(void *file, int line, const char *msg);
void fn_8008D43C(char *base, unsigned int size)
{
    unsigned int head = size & 0xFFFFFFE0;
    unsigned int tail = size & 0x1F;
    char *p;
    unsigned int i;

    fn_802F375C(base, head);
    if (tail != 0) {
        p = base + head;
        for (i = 0; i < tail; i++) {
            *p++ = 0;
        }
    }
}
