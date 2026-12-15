// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x110、0x114、0x118。
// 名称：FUN_00f4618c
// 地址：0xf4618c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4618c(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0x1cc) = *(undefined4 *)(param_2 + 0x5c);
  return;
}
