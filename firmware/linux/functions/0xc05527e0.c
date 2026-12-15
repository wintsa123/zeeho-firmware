// 功能：重定向 tty 写：若全局 redirect 文件存在则对其 vfs_write，否则调用 tty_write 写原 tty
// 名称：redirected_tty_write
// 地址：0xc05527e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 redirected_tty_write(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  iVar2 = _DAT_c08481a4;
  if (_DAT_c08481a4 == 0) {
    uVar3 = tty_write();
    return uVar3;
  }
  piVar4 = (int *)(_DAT_c08481a4 + 0x18);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  uVar3 = vfs_write(iVar2,param_2,param_3,iVar2 + 0x30);
  fput(iVar2);
  return uVar3;
}
