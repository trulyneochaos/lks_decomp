// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801267B8(int *list, void (*callback)(int, int), int arg)
{
    int node;
    int head = list[0];
    unsigned int count = 0;
    int current;

    for (node = head; node != 0; node = *(int *)(node + 8)) {
        ++count;
    }
    if (count >= 1) {
        list[1] = head;
        for (;;) {
            current = list[1];
            if (current == 0) {
                current = 0;
            } else {
                list[1] = *(int *)(current + 8);
            }
            if (current == 0) {
                break;
            }
            callback(current, arg);
        }
        list[1] = 0;
    }
}
