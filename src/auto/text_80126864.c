// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void (*lbl_8049EC98[])(int, int);
void fn_80126864(int *list, int event, int arg)
{
    if (event < 6) {
        unsigned int count = 0;
        void (*callback)(int, int) = lbl_8049EC98[event];
        int node;
        int head = list[0];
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
}
