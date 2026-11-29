// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801C66D8(void *value);
void fn_8022BDD0(char *object, void *value)
{
    void **slot = (void **)(object + 0x1814);

    if (*slot == 0) {
        *slot = value;
        fn_801C66D8(value);
    }
}
