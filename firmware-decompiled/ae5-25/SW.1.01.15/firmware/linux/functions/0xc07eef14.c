// 功能：用随机数初始化 IPv4 路由 generation id，用于路由缓存失效判断。
// 名称：rt_genid_init
// 地址：0xc07eef14
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rt_genid_init(int param_1)

{
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(undefined4 *)(param_1 + 0x8a4) = 0;
  get_random_bytes(param_1 + 0x2a8,4);
  return 0;
}
