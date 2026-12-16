// 功能：按掩码设置 ADC 控制字中的软件触发位。
// 名称：FUN_080115ae
// 地址：0x80115ae
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080115ae(int param_1,uint param_2)

{
  if ((param_2 & 1) != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x400000;
  }
  if ((param_2 & 2) != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x200000;
  }
  return;
}
