// 功能：解析 nocache 启动参数(early_nocache)：先用 printk 输出 "buffered" 提示，再调用 early_cachepolicy("buffered") 把缓存策略设为 buffered(允许写缓冲/合并)，返回0。
// 名称：early_nocache
// 地址：0xc07e0aa0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 early_nocache(void)

{
  printk(&DAT_c0749ca4,"buffered");
  early_cachepolicy("buffered");
  return 0;
}
