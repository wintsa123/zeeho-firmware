// 功能：根据 ADC 序列类别选择长度字段，将转换次数减一后编码到控制字。
// 名称：FUN_08011468
// 地址：0x8011468
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08011468(int param_1,int param_2,int param_3)

{
  if (param_2 == 1) {
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) & 0xff0fffff;
    *(uint *)(param_1 + 0x2c) = (param_3 + -1) * 0x100000 & 0xf00000U | *(uint *)(param_1 + 0x2c);
    return;
  }
  if (param_2 == 2) {
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & 0xffcfffff;
    *(uint *)(param_1 + 0x38) = (param_3 + -1) * 0x100000 & 0x300000U | *(uint *)(param_1 + 0x38);
    return;
  }
  return;
}
