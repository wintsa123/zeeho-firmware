// 功能：计算 divider 编码：按 (parent+div-1)/div 向上取整，若设置 CLK_DIVIDER_POWER_OF_TWO 则取不小于该值的 2 的幂，并在 divider 表中选最接近且不小于的值
// 名称：_div_round_up
// 地址：0xc054f288
// 组件：Linux
// 反编译器：Ghidra 12.2

uint _div_round_up(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar4 = (param_3 - 1U) + param_2;
  iVar5 = ((param_3 != 0) - 1) + (uint)CARRY4(param_3 - 1U,param_2);
  if (iVar5 == 0) {
    uVar1 = __udivsi3(iVar4,param_3);
  }
  else {
    __do_div64(iVar4,iVar5);
    uVar1 = extraout_r2;
  }
  if ((param_4 & 2) != 0) {
    uVar1 = 1 << (0x20U - LZCOUNT(uVar1 - 1) & 0xff);
  }
  if (param_1 == 0) {
LAB_c054f2f6:
    uVar2 = uVar1;
  }
  else {
    uVar2 = 0x7fffffff;
    uVar3 = *(uint *)(param_1 + 4);
    while (uVar3 != 0) {
      if (uVar1 == uVar3) goto LAB_c054f2f6;
      if ((uVar1 <= uVar3) && (uVar3 - uVar1 < uVar2 - uVar1)) {
        uVar2 = uVar3;
      }
      uVar3 = *(uint *)(param_1 + 0xc);
      param_1 = param_1 + 8;
    }
  }
  return uVar2;
}
