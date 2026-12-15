// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dce972、FUN_ram_02e6869e、FUN_ram_02dce982，使用字符串 "MFD CMA buffer is not enough! %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dcf0b6
// 地址：0x2dcf0b6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcf0b6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int unaff_gp;

  *(undefined1 *)(param_2 + 1) = 5;
  *(undefined1 *)(param_2 + 2) = 2;
  *(undefined1 *)(param_2 + 3) = 0;
  iVar1 = FUN_ram_02dce972();
  if (iVar1 == 0) {
    iVar1 = 0x438;
    iVar7 = 0x7f8;
  }
  else {
    iVar1 = 0x1e0;
    iVar7 = 0x3c0;
  }
  iVar2 = *(int *)(param_2 + 0x358);
  uVar8 = *(uint *)(param_2 + 0x354);
  iVar4 = 0;
  iVar5 = iVar2;
  piVar6 = (int *)(param_2 + 0x2b0);
  do {
    *piVar6 = iVar5;
    *(int *)(unaff_gp + 0x1db2c + param_1 * 0x50 + iVar4) = iVar5;
    piVar6[0x14] = iVar5 + iVar7;
    *(int *)(param_1 * 0x50 + unaff_gp + 0x1da8c + iVar4) = iVar5 + iVar7;
    iVar4 = iVar4 + 4;
    iVar5 = iVar5 + iVar1 + iVar7;
    piVar6 = piVar6 + 1;
  } while (iVar4 != 0x14);
  uVar3 = iVar2 + (iVar1 + iVar7) * 5;
  if (uVar8 < uVar3) {
    FUN_ram_02e6869e("MFD CMA buffer is not enough! %d\n",0x3c1);
    return 0xfffffffc;
  }
  uVar8 = uVar3 + (0x3ff - *(int *)(param_2 + 0x350)) >> 10;
  *(uint *)(param_2 + 0x2ac) = uVar8;
  FUN_ram_02dce982(param_2,*(int *)(param_2 + 8) - uVar8);
  return 0;
}
