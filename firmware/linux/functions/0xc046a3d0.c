// 功能：初始化 wb_domain：清零结构、初始化定时器和 fprop 全局比例计数器。
// 名称：wb_domain_init
// 地址：0xc046a3d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void wb_domain_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __memzero(param_1,0x38);
  init_timer_key(param_1 + 0x10,0x80000,0);
  *(int *)(param_1 + 0x20) = param_1;
  *(undefined4 *)(param_1 + 0x1c) = 0xc0468a91;
  *(undefined4 *)(param_1 + 0x2c) = 0xffff8ad0;
  fprop_global_init(param_1,param_2,0xffff8ad0,param_4);
  return;
}
