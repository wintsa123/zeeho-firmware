// 功能：取输入低九位写入串口数据寄存器。
// 名称：FUN_08012ea0
// 地址：0x8012ea0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08012ea0(int param_1,uint param_2)

{
  *(uint *)(param_1 + 4) = param_2 & 0x1ff;
  return;
}
