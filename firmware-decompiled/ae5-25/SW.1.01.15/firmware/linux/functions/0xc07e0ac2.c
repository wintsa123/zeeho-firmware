// 功能：解析 nowrite 启动参数(early_nowrite)：先 printk 输出 "uncached" 提示，再调用 early_cachepolicy("uncached") 把缓存策略设为非缓存，返回0。
// 名称：early_nowrite
// 地址：0xc07e0ac2
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 early_nowrite(void)

{
  printk(&DAT_c0749ce0,"uncached");
  early_cachepolicy("uncached");
  return 0;
}
