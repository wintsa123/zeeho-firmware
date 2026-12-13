// 功能：功能未能确认；可见对 DAT_c0803d4c 执行掩码为 0xfffffffe 的按位与操作。
// 名称：readwrite
// 地址：0xc07deb3a
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 readwrite(char *param_1)

{
  if (*param_1 == '\0') {
    DAT_c0803d4c = DAT_c0803d4c & 0xfffffffe;
    return 1;
  }
  return 0;
}
