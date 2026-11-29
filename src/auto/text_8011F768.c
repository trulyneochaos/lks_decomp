// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8011F768(void *object, unsigned int id)
{
    char *entry = object;
    int i;

    for (i = 0; i < 3; entry += 4, i++) {
        if (id == *(unsigned int *)(entry + 0x64c)) {
            *(unsigned int *)((char *)object + i * 4 + 0x64c) = -1;
            return;
        }
    }
}
