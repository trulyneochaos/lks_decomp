// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8034200C(void *);
int fn_8011F3FC(char *p) { return *(void **)(p + 0x644) != 0; }

void fn_8011F410(char *p, void *v) { *(void **)(p + 0x644) = v; *(int *)(p + 0x648) = 0; }

void fn_8011F420(char *p) { void *o = *(void **)(p + 0x644); if (o != 0) fn_8034200C(o); }

void *fn_8011F434(char *p) { return *(void **)(p + 0x644); }
