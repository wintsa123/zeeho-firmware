// 功能：处理 keep_bootcon 启动参数：置位 keep_bootcon 开关并打印提示，保留启动控制台。
// 名称：keep_bootcon_setup
// 地址：0xc07e34e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 keep_bootcon_setup(void)

{
  DAT_c080087c = 1;
  printk(&DAT_c074eef0);
  return 0;
}
