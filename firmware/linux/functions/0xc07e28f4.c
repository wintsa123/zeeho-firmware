// 功能：处理 no_file_caps 启动参数：将 file_caps_enabled 标志清零，禁用文件能力检查。
// 名称：file_caps_disable
// 地址：0xc07e28f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 file_caps_disable(void)

{
  DAT_c0808738 = 0;
  return 1;
}
