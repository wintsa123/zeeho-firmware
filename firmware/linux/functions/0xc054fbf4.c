// 功能：fixed factor 时钟重算速率：执行 parent_rate * mult / div 的 64 位乘除并返回结果
// 名称：clk_factor_recalc_rate
// 地址：0xc054fbf4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 clk_factor_recalc_rate(int param_1,uint param_2)

{
  longlong lVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  int iVar3;

  lVar1 = (ulonglong)param_2 * (ulonglong)*(uint *)(param_1 + 0xc);
  uVar2 = (undefined4)lVar1;
  iVar3 = (int)((ulonglong)lVar1 >> 0x20);
  if (iVar3 == 0) {
    uVar2 = __udivsi3(uVar2,*(undefined4 *)(param_1 + 0x10));
    return uVar2;
  }
  __do_div64(uVar2,iVar3);
  return extraout_r2;
}
