// 功能：将故障处理传入的 PC 拆成低、高两个半字，分别保存在备份寄存器索引 17、18。
// 名称：FUN_08049054
// 地址：0x8049054
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08049054(uint param_1)

{
  FUN_0803d048(0x11,param_1 & 0xffff);
  FUN_0803d048(0x12,param_1 >> 0x10);
  return;
}
