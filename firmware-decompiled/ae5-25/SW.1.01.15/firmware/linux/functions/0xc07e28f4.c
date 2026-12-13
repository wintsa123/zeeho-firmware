// 功能：功能未能确认；可见将 0 写入 DAT_c0808738 的操作。
// 名称：file_caps_disable
// 地址：0xc07e28f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 file_caps_disable(void)

{
  DAT_c0808738 = 0;
  return 1;
}
