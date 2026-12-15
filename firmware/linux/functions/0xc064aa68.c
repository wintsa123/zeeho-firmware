// 功能：调用 netfilter 扩展 getsockopt：查找 ops 后调用其 get 回调（偏移 0x20）返回结果，最后 module_put 释放模块引用。
// 名称：nf_getsockopt
// 地址：0xc064aa68
// 组件：Linux
// 反编译器：Ghidra 12.2

uint nf_getsockopt(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  uint uVar1;
  uint uVar2;

  uVar1 = nf_sockopt_find_constprop_0(param_2,param_3,1,param_4,param_4);
  uVar2 = uVar1;
  if (uVar1 < 0xfffff001) {
    uVar2 = (**(code **)(uVar1 + 0x20))(param_1,param_3,param_4,param_5);
    module_put(*(undefined4 *)(uVar1 + 0x24));
  }
  return uVar2;
}
