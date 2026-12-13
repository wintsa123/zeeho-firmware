// 功能：检查 early_ioremap_leak。
// 名称：check_early_ioremap_leak
// 地址：0xc07e6fd0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool check_early_ioremap_leak(void)

{
  int *piVar1;
  int iVar2;
  undefined4 in_r3;
  int iVar3;

  iVar2 = 0;
  iVar3 = 0;
  piVar1 = &DAT_c07fb614;
  do {
    iVar2 = iVar2 + 1;
    if (*piVar1 != 0) {
      iVar3 = iVar3 + 1;
    }
    piVar1 = piVar1 + 1;
  } while (iVar2 != 7);
  if (iVar3 != 0) {
    warn_slowpath_fmt("mm/early_ioremap.c",0x58,&DAT_c0755024,iVar3,in_r3);
  }
  return iVar3 != 0;
}
