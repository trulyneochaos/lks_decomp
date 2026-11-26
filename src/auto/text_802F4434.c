// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* fn_8007C260(void* object, unsigned int value);
unsigned int fn_802F4434(unsigned int* p, int offset)
{
    unsigned int base = *p;

    if (offset != 0) {
        unsigned int addr;

        return *(unsigned int*)fn_8007C260(&addr, base + offset);
    }
    {
        unsigned int addr;

        return *(unsigned int*)fn_8007C260(&addr, 0);
    }
}
