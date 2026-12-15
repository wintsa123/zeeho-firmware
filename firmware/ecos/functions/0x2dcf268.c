// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02dce982，使用字符串 "MFD CMA buffer is not enough! %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dcf268
// 地址：0x2dcf268
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcf268(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int unaff_gp;

  *(undefined1 *)(param_2 + 1) = 5;
  *(undefined1 *)(param_2 + 2) = 2;
  *(undefined1 *)(param_2 + 3) = 0;
  uVar1 = *(uint *)(param_2 + 0x358);
  uVar4 = *(uint *)(param_2 + 0x354);
  iVar2 = 0;
  piVar3 = (int *)(param_2 + 0x2b0);
  do {
    uVar1 = uVar1 & 0xfffffffc;
    *piVar3 = uVar1 + 4;
    *(uint *)(unaff_gp + 0x1d800 + param_1 * 0x50 + iVar2) = uVar1 + 4;
    piVar3[0x14] = uVar1 + 0x800;
    *(uint *)(param_1 * 0x50 + unaff_gp + 0x1d8a0 + iVar2) = uVar1 + 0x800;
    iVar2 = iVar2 + 4;
    uVar1 = uVar1 + 0xc38;
    piVar3 = piVar3 + 1;
  } while (iVar2 != 0x14);
  if (uVar4 < uVar1) {
    FUN_ram_02e6869e("MFD CMA buffer is not enough! %d\n",0x46a);
    return 0xfffffffc;
  }
  uVar1 = uVar1 + (0x3ff - *(int *)(param_2 + 0x350)) >> 10;
  *(uint *)(param_2 + 0x2ac) = uVar1;
  FUN_ram_02dce982(param_2,*(int *)(param_2 + 8) - uVar1);
  return 0;
}
