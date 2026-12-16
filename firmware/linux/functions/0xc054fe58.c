// 功能：查询 gate 时钟使能状态：读寄存器 bit_idx 位，结合 flags 的 SET_TO_DISABLE/INVERT 反转判断
// 名称：clk_gate_is_enabled
// 地址：0xc054fe58
// 组件：Linux
// 反编译器：Ghidra 12.2

bool clk_gate_is_enabled(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = **(uint **)(param_1 + 0xc);
  DataSynchronizationBarrier(0xf);
  uVar2 = 1 << *(sbyte *)(param_1 + 0x10);
  if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
    uVar1 = uVar1 ^ uVar2;
  }
  return (uVar1 & uVar2) != 0;
}
