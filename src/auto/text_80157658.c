// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
void* fn_80157658(const void* self, unsigned int id) {
    const unsigned char* bytes = self;

    if (*(const unsigned int*)(bytes + 0xd0) != 0) {
        unsigned int offset = 0;
        unsigned char* table = *(unsigned char* const*)(bytes + 0xd4);
        unsigned int i;
        for (i = 0; i < *(unsigned int*)table; i++, offset += 0x10) {
            unsigned char* entry = offset + table + 0x10;
            if (id == *entry) {
                return entry;
            }
        }
    }
    return 0;
}
#pragma optimize_for_size reset
