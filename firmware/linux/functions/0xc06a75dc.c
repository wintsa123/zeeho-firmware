// 功能：FIB6 清理回调：修剪指向已失效路由的克隆缓存项，经 fib6_walk 遍历触发。
// 名称：fib6_prune_clones
// 地址：0xc06a75dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib6_prune_clones(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_44 [8];
  undefined4 uStack_3c;
  undefined1 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_20 = 0xc06a85a1;
  uStack_14 = 0xc06a6f7d;
  uStack_2c = 1;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_3c = param_2;
  uStack_18 = param_1;
  fib6_walk(param_1,auStack_44);
  return;
}
