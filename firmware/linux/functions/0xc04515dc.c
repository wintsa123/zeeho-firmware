// 功能：处理 futex_death。
// 名称：handle_futex_death
// 地址：0xc04515dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 handle_futex_death(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 & 3) == 0) {
    uVar1 = handle_futex_death_part_0();
    return uVar1;
  }
  return 0xffffffff;
}
