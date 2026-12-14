// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f5822c，反编译提示：通过 _DAT_00f97aa0 + 0xb24 处的函数指针间接调用。
// 名称：FUN_00f2cc90
// 地址：0xf2cc90
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2cc90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined1 param_6,undefined1 param_7,undefined4 param_8)

{
  (**(code **)(_DAT_00f97aa0 + 0xb24))(0);
  (**(code **)(_DAT_00f97aa0 + 0xaac))(0);
  (**(code **)(_DAT_00f97aa0 + 0xb34))(param_1);
  (**(code **)(_DAT_00f97aa0 + 0xa28))(param_2);
  (**(code **)(_DAT_00f97aa0 + 0xa90))(param_3);
  (**(code **)(_DAT_00f97aa0 + 0xa70))(param_4);
  (**(code **)(_DAT_00f97aa0 + 0xa78))(param_5);
  (**(code **)(_DAT_00f97aa0 + 0xa80))(param_6);
  (**(code **)(_DAT_00f97aa0 + 0xa88))(param_7);
  (**(code **)(_DAT_00f97aa0 + 0x9a0))(param_8);
  (**(code **)(_DAT_00f97aa0 + 0xa10))(1);
  (**(code **)(_DAT_00f97aa0 + 0xa38))(1);
  (**(code **)(_DAT_00f97aa0 + 0xb24))(1);
  (**(code **)(_DAT_00f97aa0 + 0xb0))(1);
  FUN_00f5822c(1000);
  (**(code **)(_DAT_00f97aa0 + 0xb0))(0);
  FUN_00f5822c(1000);
  (**(code **)(_DAT_00f97aa0 + 0xb0))(1);
  FUN_00f5822c(1000);
  (**(code **)(_DAT_00f97aa0 + 0xb0))(0);
  FUN_00f5822c(1000);
  (**(code **)(_DAT_00f97aa0 + 0xb0))(1);
  FUN_00f5822c(1000);
  (**(code **)(_DAT_00f97aa0 + 0xb0))(0);
  FUN_00f5822c(1000);
  (**(code **)(_DAT_00f97aa0 + 0xb0))(1);
  FUN_00f5822c(1000);
  (**(code **)(_DAT_00f97aa0 + 0xb0))(0);
  FUN_00f5822c(1000);
  (**(code **)(_DAT_00f97aa0 + 0x9a8))(0);
  (**(code **)(_DAT_00f97aa0 + 0x9b0))(0);
  (**(code **)(_DAT_00f97aa0 + 0x9b8))(1);
  (**(code **)(_DAT_00f97aa0 + 0x9c0))(1);
  (**(code **)(_DAT_00f97aa0 + 0xa00))(1);
  return;
}
