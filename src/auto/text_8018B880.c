// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A4640[];
void fn_8018B880(void *object)
{
    unsigned char *data = object;

    data[4] = 0;
    *(char **)data = lbl_804A4640;
    *(unsigned int *)(data + 8) = 0;
}
