// 功能：释放模块 init 区域基址（module_memfree），再 kfree 释放对应的 init_layout 描述结构。
// 名称：do_free_init
// 地址：0xc0453194
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_free_init(int param_1)

{
  module_memfree(*(undefined4 *)(param_1 + 8));
  kfree(param_1);
  return;
}
