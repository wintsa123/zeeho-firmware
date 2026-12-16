// 功能：指示灯信号 0x10 的取数回调，向调用方提供 0x20006a3a 起的 16 字节，属性 0x2170951e。
// 名称：FUN_08029680
// 地址：0x8029680
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08029680(undefined4 *param_1)

{
  *param_1 = &DAT_20006a3a;
  return 0x10;
}
