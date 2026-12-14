// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1a278，读写参数对象字段。
// 名称：FUN_00f4a0bc
// 地址：0xf4a0bc
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f4a0bc(int param_1)

{
  FUN_00f1a278(*(undefined4 *)(param_1 + 0x118));
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) & 0xfe;
  FUN_00f1a278(*(undefined4 *)(param_1 + 0x11c));
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) & 0xfd;
  return;
}
