// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b4be、FUN_ram_02d8b4b2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02de0d42
// 地址：0x2de0d42
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02de0d42(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x3a0) != 0) {
    if ((*(uint *)(param_1 + 0x4c) >> 4 & 1) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_ram_02d8b4be();
    }
  }
  if ((*(uint *)(param_1 + 0x4c) >> 5 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_ram_02d8b4b2(param_1 + 0x500);
  }
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  return;
}
