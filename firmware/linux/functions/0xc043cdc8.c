// 功能：检查 syslog_permissions。
// 名称：check_syslog_permissions
// 地址：0xc043cdc8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 check_syslog_permissions(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_88 [128];

  if ((param_1 != 1 && param_2 == 1) || ((_DAT_c0839bec == 0 && (param_1 == 3 || param_1 == 10)))) {
    return 0;
  }
  iVar1 = capable(0x22);
  if (iVar1 == 0) {
    iVar1 = capable(0x15);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    if (DAT_c0800884 == '\0') {
      DAT_c0800884 = 1;
      iVar1 = *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc);
      printk(&DAT_c074ef48,iVar1 + 0x30c,*(undefined4 *)(iVar1 + 0x1e8));
      return 0;
    }
  }
  return 0;
}
