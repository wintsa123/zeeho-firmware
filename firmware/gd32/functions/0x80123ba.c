// 功能：组合 I²C 目标地址与读写方向位后写入数据寄存器。
// 名称：FUN_080123ba
// 地址：0x80123ba
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080123ba(int param_1,uint param_2,int param_3)

{
  if (param_3 == -2) {
    param_2 = param_2 & 0xfffffffe;
  }
  else {
    param_2 = param_2 | 1;
  }
  *(uint *)(param_1 + 0x10) = param_2;
  return;
}
