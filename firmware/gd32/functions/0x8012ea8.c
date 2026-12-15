// 功能：从串口数据寄存器读取低九位。
// 名称：FUN_08012ea8
// 地址：0x8012ea8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08012ea8(int param_1)

{
  return *(uint *)(param_1 + 4) & 0x1ff;
}
