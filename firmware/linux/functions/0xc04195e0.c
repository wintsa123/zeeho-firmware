// 功能：尝试取得指定 TSET 锁，并根据寄存器状态返回结果。
// 名称：sp_tset_trylock
// 地址：0xc04195e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sp_tset_trylock(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 < 0x20) {
    return (uint)(*(int *)(param_1 * 4 + -0xf7ffa80) == 0);
  }
  printk(&DAT_c074b900,param_1,param_3,param_4,param_4);
  return 0xffffffff;
}
