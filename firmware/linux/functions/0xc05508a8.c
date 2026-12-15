// 功能：fractional divider 的 round_rate：通过 rational_best_approximation 求最佳分数逼近并返回对应输出速率，支持 CLK_SET_RATE_PARENT 调整父时钟
// 名称：clk_fd_round_rate
// 地址：0xc05508a8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_fd_round_rate(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  uint uStack_20;
  undefined4 auStack_1c [2];

  if (param_2 == 0) {
    uVar4 = *param_3;
  }
  else {
    uVar4 = *param_3;
    if (param_2 < uVar4) {
      iVar1 = __udivsi3(uVar4);
      uVar3 = (uint)*(byte *)(param_1 + 0x19);
      uVar2 = 0x20 - LZCOUNT(iVar1 + -1);
      bVar6 = uVar3 < uVar2;
      if (bVar6) {
        uVar2 = uVar2 - uVar3;
      }
      if (bVar6) {
        param_2 = param_2 << (uVar2 & 0xff);
      }
      rational_best_approximation
                (param_2,uVar4,0xffffffff >> (0x20 - *(byte *)(param_1 + 0x11) & 0xff),
                 0xffffffff >> (0x20 - uVar3 & 0xff),&uStack_20,auStack_1c);
      uVar5 = (undefined4)((ulonglong)*param_3 * (ulonglong)uStack_20);
      iVar1 = (int)((ulonglong)*param_3 * (ulonglong)uStack_20 >> 0x20);
      if (iVar1 == 0) {
        uVar4 = __udivsi3(uVar5,auStack_1c[0]);
        return uVar4;
      }
      __do_div64(uVar5,iVar1);
      return extraout_r2;
    }
  }
  return uVar4;
}
