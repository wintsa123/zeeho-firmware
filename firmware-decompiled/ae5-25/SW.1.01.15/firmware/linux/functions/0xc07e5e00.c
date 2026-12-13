// 功能：功能未能确认；可见对 kcompactd_run 的调用。
// 名称：kcompactd_init
// 地址：0xc07e5e00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kcompactd_init(void)

{
  kcompactd_run(0);
  return 0;
}
