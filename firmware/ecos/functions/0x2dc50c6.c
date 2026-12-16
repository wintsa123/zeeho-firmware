// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc50c6
// 地址：0x2dc50c6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc50c6(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;

  if (param_1 == 0) {
    return;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x18),0xffffffff);
  puVar3 = *(uint **)(param_1 + 4);
  uVar1 = *(uint *)(param_1 + 0x10);
  if (puVar3 == (uint *)0x0) {
    uVar2 = param_2 + *(int *)(param_1 + 8);
    *(uint *)(param_1 + 8) = uVar2;
    if (uVar1 != 0) {
      *(uint *)(param_1 + 8) = uVar2 % uVar1;
    }
  }
  else {
    uVar2 = *puVar3;
    *puVar3 = param_2 + uVar2;
    if (uVar1 != 0) {
      *puVar3 = (param_2 + uVar2) % uVar1;
    }
  }
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x18));
  return;
}
