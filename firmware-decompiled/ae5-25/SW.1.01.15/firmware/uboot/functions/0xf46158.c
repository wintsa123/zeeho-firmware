// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x110、0x114、0x118。
// 名称：FUN_00f46158
// 地址：0xf46158
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f46158(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x110);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x114);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x118);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x11c);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x120);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x1cc);
  return;
}
