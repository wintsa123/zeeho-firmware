// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58e68、FUN_00f1a4a8、FUN_00f50950、FUN_00f57fa0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f5097c
// 地址：0xf5097c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f5097c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = FUN_00f58e68(iVar3 * 0xc + *(int *)(param_1 + 0xa4) + -1,*(int *)(param_1 + 0xa4) + -0x10)
  ;
  iVar3 = iVar3 - iVar1;
  iVar1 = iVar3 * 0xc;
  *(int *)(param_1 + 0xe08) = iVar3;
  uVar2 = FUN_00f1a4a8(iVar1);
  *(undefined4 *)(param_1 + 0xe0c) = uVar2;
  iVar1 = FUN_00f1a4a8(iVar1);
  *(int *)(param_1 + 0xd7c) = iVar1;
  if ((*(int *)(param_1 + 0xe0c) == 0) || (iVar1 == 0)) {
    FUN_00f50950(param_1);
    return 0;
  }
  FUN_00f57fa0(*(int *)(param_1 + 0xe0c),0,*(int *)(param_1 + 0xe08) * 0xc);
  return 1;
}
