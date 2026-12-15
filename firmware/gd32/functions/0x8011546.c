// 功能：按序列选择掩码启用或关闭 ADC 触发控制位。
// 名称：FUN_08011546
// 地址：0x8011546
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08011546(int param_1,uint param_2,int param_3)

{
  if (param_3 == 0) {
    if ((param_2 & 1) != 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffefffff;
    }
    if ((param_2 & 2) != 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffff7fff;
    }
  }
  else {
    if ((param_2 & 1) != 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x100000;
    }
    if ((param_2 & 2) != 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x8000;
      return;
    }
  }
  return;
}
