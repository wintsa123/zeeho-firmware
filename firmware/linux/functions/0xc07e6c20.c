// 功能：处理 noaliencache 启动选项：把全局 alien cache 开关写 0 并返回 1，控制 SLAB 远端节点缓存行为。
// 名称：noaliencache_setup
// 地址：0xc07e6c20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 noaliencache_setup(void)

{
  DAT_c0800980 = 0;
  return 1;
}
