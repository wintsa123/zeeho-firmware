// 功能：释放 serio 端口对象：kfree 端口内存并 module_put 释放模块引用。
// 名称：serio_release_port
// 地址：0xc05e37f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void serio_release_port(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  kfree(param_1 + -0x108);
  module_put(0,extraout_r1,extraout_r2,param_4);
  return;
}
