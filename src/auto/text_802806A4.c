// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma opt_propagation off

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);

void fn_802806A4(void **head, void **node)
{
    int level;
    int *p = &level;
    *p = OSDisableInterrupts();
    *node = *head;
    *head = node;
    OSRestoreInterrupts(*p);
}
