// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e36480，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e43632
// 地址：0x2e43632
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e43632(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_30;
  ushort local_2c;
  ushort local_2a;

  local_30 = 1;
  FUN_ram_02e36480(&local_30);
  uVar2 = (uint)local_2a;
  if (uVar2 == 0x1e0) {
    *param_1 = 1;
  }
  else {
    uVar1 = 3;
    if (uVar2 != 0x240) {
      uVar1 = 0xf;
    }
    *param_1 = uVar1;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = (uint)local_2c;
  param_2[3] = uVar2;
  return;
}
