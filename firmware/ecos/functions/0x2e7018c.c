// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02d108c8，根据条件分支处理，读写参数对象字段，使用常量 0x1e5f0、0xfffffffe、0x7034。
// 名称：FUN_ram_02e7018c
// 地址：0x2e7018c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e7018c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_gp;

  if (param_1 == -2) {
    DAT_ram_02d108c8 = (undefined4 *)0x0;
    *(undefined4 *)(unaff_gp + -0x1e5f0) = 0xfffffffe;
    return 1;
  }
  if (param_1 == -1) {
    iVar1 = *(int *)(unaff_gp + -0x1e5f0);
    if (iVar1 < 1) {
      if (iVar1 == 0) {
        return -3;
      }
    }
    else {
      iVar1 = iVar1 + -1;
    }
    return iVar1;
  }
  if (param_1 == -3) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + 1;
  }
  iVar1 = 0;
  if (DAT_ram_02d108c8 != (undefined4 *)0x0) {
    iVar1 = (*(code *)DAT_ram_02d108c8[5])(*DAT_ram_02d108c8,4,(code *)DAT_ram_02d108c8[5]);
  }
  *(int *)(unaff_gp + -0x1e5f0) = param_1;
  DAT_ram_02d108c8 = (undefined4 *)(unaff_gp + 0x7034 + param_1 * 0x20);
  if (iVar1 == 0) {
    uVar2 = *DAT_ram_02d108c8;
    uVar3 = 4;
  }
  else {
    uVar2 = *DAT_ram_02d108c8;
    uVar3 = 5;
  }
  (*(code *)DAT_ram_02d108c8[5])(uVar2,uVar3,(code *)DAT_ram_02d108c8[5]);
  return 1;
}
