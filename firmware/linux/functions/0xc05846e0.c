// 功能：设置总线 drivers_autoprobe 开关：按写入首字符是否为 '0' 清除或置位总线私有标志的 bit0。
// 名称：store_drivers_autoprobe
// 地址：0xc05846e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_drivers_autoprobe(int param_1,char *param_2,undefined4 param_3)

{
  if (*param_2 == '0') {
    *(byte *)(*(int *)(param_1 + 0x48) + 0x7c) = *(byte *)(*(int *)(param_1 + 0x48) + 0x7c) & 0xfe;
  }
  else {
    *(byte *)(*(int *)(param_1 + 0x48) + 0x7c) = *(byte *)(*(int *)(param_1 + 0x48) + 0x7c) | 1;
  }
  return param_3;
}
