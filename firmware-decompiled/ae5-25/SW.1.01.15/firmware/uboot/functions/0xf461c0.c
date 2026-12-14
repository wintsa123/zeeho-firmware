// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f466d4，读写参数对象字段。
// 名称：FUN_00f461c0
// 地址：0xf461c0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f461c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_00f466d4();
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  *(undefined4 *)(param_1 + 0x5c) = param_4;
  *(undefined4 *)(param_1 + 0x48) = param_3;
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  return;
}
