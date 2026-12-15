// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f005d0、FUN_00f3668c、FUN_00f358d8、FUN_00f35a28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f368b0
// 地址：0xf368b0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f368b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_00f005d0(0);
  if (*(int *)(param_1 + 0x14) != 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x125) == '\0') {
    iVar1 = FUN_00f3668c(param_1);
  }
  else {
    iVar1 = -0x14;
  }
  if (iVar1 != -0x14 && iVar1 != 0) {
    return iVar1;
  }
  if (((*(char *)(param_1 + 0x124) == '\0') || (iVar1 = FUN_00f358d8(param_1), iVar1 == 0)) &&
     (iVar1 = FUN_00f35a28(param_1), iVar1 == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(undefined1 *)(param_1 + 0x125) = 0;
  return iVar1;
}
