// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void *fn_8009A42C(void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8009A6EC(void *self, void (*callback)(void *, void *), void *arg)
{
    void *node;
    unsigned int count;
    void *head;
    count = 0;
    head = *(void **)self;
    for (node = head; node; node = *(void **)((char *)node + 8))
        count++;
    if (count >= 1) {
        *(void **)((char *)self + 4) = head;
        for (;;) {
            node = fn_8009A42C(self);
            if (!node)
                break;
            callback(node, arg);
        }
        *(void **)((char *)self + 4) = 0;
    }
}
