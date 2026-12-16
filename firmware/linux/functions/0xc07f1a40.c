// 功能：初始化 xfrm 核心：注册 xfrm pernet 子系统并初始化 secpath 缓存及输入处理。
// 名称：xfrm_init
// 地址：0xc07f1a40
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_init(void)

{
  register_pernet_subsys(&DAT_c07fc798);
  DAT_c0802fb8 = 0;
  xfrm_input_init();
  return;
}
