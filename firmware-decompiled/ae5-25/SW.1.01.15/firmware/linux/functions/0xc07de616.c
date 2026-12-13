// 功能：功能未能确认；可见对 strsep、printk 的调用。
// 名称：initcall_blacklist
// 地址：0xc07de616
// 组件：Linux
// 反编译器：Ghidra 12.2

void initcall_blacklist(char *param_1)

{
  char *__s;
  int *piVar1;
  size_t sVar2;
  char *__dest;
  char *pcStack_1c;

  pcStack_1c = param_1;
  while (__s = strsep(&pcStack_1c,","), __s != (char *)0x0) {
    printk(&DAT_c07475d0,__s);
    piVar1 = (int *)__alloc_bootmem(0xc,0x40,0);
    sVar2 = strlen(__s);
    __dest = (char *)__alloc_bootmem(sVar2 + 1,0x40,0);
    piVar1[2] = (int)__dest;
    strcpy(__dest,__s);
    DAT_c0803ba0[1] = (int)piVar1;
    *piVar1 = (int)DAT_c0803ba0;
    piVar1[1] = (int)&DAT_c0803ba0;
    DAT_c0803ba0 = piVar1;
  }
  return;
}
