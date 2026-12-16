// 功能：信号 0x37（属性 0x2170960b）的取数回调，返回 0x200069f0 起的 24 字节充电记录。取数范围与 0x802df1c 的变动提交对应。
// 名称：FUN_08028a94
// 地址：0x8028a94
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08028a94(undefined4 *param_1)

{
  *param_1 = &DAT_200069f0;
  return 0x18;
}
