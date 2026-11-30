// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_80135C68(void *p, unsigned int id)
{
  unsigned int i;
  unsigned int *new_var;
  unsigned int count = *((unsigned int *) (((char *) (*((void **) (((char *) p) + 0x20)))) + 0x14));
  new_var = &i;
  for (i = 0; (*new_var) < count; i++)
  {
    void *e = (*((void ***) (((char *) p) + 0x24)))[*new_var];
    if (id == (*((unsigned int *) e)))
    {
      return e;
    }
  }

  return 0;
}

void* fn_80135CAC(void* p, unsigned int id)
{
    int off;
    unsigned int i;

    if (id == 0xff) {
        return 0;
    }
    off = 0;
    for (i = 0; i < *(unsigned int*)((char*)*(void**)((char*)p + 0x20) + 0x14); i++) {
        void* e = *(void**)((char*)*(void**)((char*)p + 0x24) + off);
        if (id == *(unsigned char*)((char*)e + 4)) {
            return e;
        }
        off += 4;
    }
    return 0;
}

