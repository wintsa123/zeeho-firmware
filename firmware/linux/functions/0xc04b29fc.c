// 功能：系统调用 134，检查权限，有限次数地提示旧式缓冲回写接口已弃用。
// 名称：sys_bdflush
// 地址：0xc04b29fc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sys_bdflush(int param_1)

{
  int iVar1;
  undefined1 auStack_88 [128];

  iVar1 = capable(0x15);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (_DAT_c08448ec < 5) {
    _DAT_c08448ec = _DAT_c08448ec + 1;
    printk(&DAT_c0756138,*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x30c);
    printk(&DAT_c0756178);
  }
  if (param_1 == 1) {
                    /* WARNING: Subroutine does not return */
    do_exit(0);
  }
  return 0;
}
