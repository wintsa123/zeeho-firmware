// 功能：对过时的 BSD 兼容 socket 选项发出一次性告警：按进程名记录最多 5 次，打印使用 SO_BSDCOMPAT 的提示。
// 名称：sock_warn_obsolete_bsdism
// 地址：0xc06185ac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sock_warn_obsolete_bsdism(undefined4 param_1)

{
  int iVar1;
  char *__s2;
  undefined1 auStack_90 [128];

  __s2 = (char *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x30c);
  iVar1 = strcmp((char *)0xc084bdcc,__s2);
  if ((iVar1 == 0) || (4 < _DAT_c084bddc)) {
    return;
  }
  strcpy((char *)0xc084bdcc,__s2);
  printk(&DAT_c0783934,0xc084bdcc,param_1);
  _DAT_c084bddc = _DAT_c084bddc + 1;
  return;
}
