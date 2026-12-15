// 功能：向解析器添加 usage：检查 usage 数组容量，超出时打印错误，否则把新 usage 写入数组并递增计数。
// 名称：hid_add_usage
// 地址：0xc0606634
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hid_add_usage(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_1[0x6c33];
  if (0x2fff < uVar2) {
    dev_err(param_1[0x6c3c] + 0xc88,"usage index exceeded\n");
    return 0xffffffff;
  }
  param_1[uVar2 + 0x33] = param_2;
  if (param_3 < 3) {
    param_1[uVar2 + 0x33] = param_2 & 0xffff | *param_1 << 0x10;
  }
  *(char *)((int)param_1 + uVar2 + 0xc0cc) = (char)param_3;
  iVar1 = 0;
  if (param_1[0x6c3b] != 0) {
    iVar1 = param_1[param_1[0x6c3b] + 0x6c36];
  }
  param_1[uVar2 + 0x3c33] = iVar1;
  param_1[0x6c33] = uVar2 + 1;
  return 0;
}
