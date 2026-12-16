// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9a504、FUN_ram_02d8958e、FUN_ram_02d8e956，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d9a75c
// 地址：0x2d9a75c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d9a75c(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_1 == 0) || (param_1 == -1)) {
    return -0x10;
  }
  iVar3 = *(int *)(param_1 + 0x1d0);
  if (iVar3 == 0) {
    return -0x10;
  }
  if (CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]) == 0x4d4c5449) {
    return -0xf;
  }
  iVar1 = FUN_ram_02d9a504(iVar3);
  if (iVar1 == 0) {
    iVar2 = FUN_ram_02d8958e(*(undefined4 *)(iVar3 + 0x2d34c),*(undefined4 *)(iVar3 + 0x2d350));
    if (iVar2 == 0) {
      return -0xf;
    }
    FUN_ram_02d8e956(*(undefined4 *)(iVar3 + 0x2d34c),*(undefined4 *)(iVar3 + 0x2d350));
  }
  return iVar1;
}
