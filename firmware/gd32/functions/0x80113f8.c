// 功能：依据模式掩码选择 ADC 控制字段，按第三参数在偏移 4 和 8 处设置或清除对应位。
// 名称：FUN_080113f8
// 地址：0x80113f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080113f8(int param_1,uint param_2,int param_3)

{
  if (param_3 == 0) {
    if ((param_2 & 0x100) != 0) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffeff;
    }
    if ((param_2 & 0x400) != 0) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffbff;
    }
    if ((param_2 & 2) != 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffffd;
    }
  }
  else {
    if ((param_2 & 0x100) != 0) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x100;
    }
    if ((param_2 & 0x400) != 0) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 0x400;
    }
    if ((param_2 & 2) != 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
      return;
    }
  }
  return;
}
