// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8011B690(unsigned char* self, int i, void* v)
{
    if (i < 0) {
        return;
    }
    if (i >= *(char*)(self + 0xec4)) {
        return;
    }
    *(void**)(self + 0xccc + i * 0x10) = v;
}

void* fn_8011B6B8(unsigned char* self, int i)
{
    return *(void**)(self + 0xccc + i * 0x10);
}
