// 功能：重算 fractional divider 输出速率：从寄存器提取 numerator/denominator，按 parent_rate * num / den 计算，任一为 0 返回原 parent_rate
// 名称：clk_fd_recalc_rate
// 地址：0xc0550930
// 组件：Linux
// 反编译器：Ghidra 12.2

uint clk_fd_recalc_rate(int param_1,uint param_2)

{
  longlong lVar1;
  uint extraout_r2;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;

  if (*(int *)(param_1 + 0x24) != 0) {
    disableIRQinterrupts();
  }
  DataSynchronizationBarrier(0xf);
  uVar3 = (*(uint *)(param_1 + 0x1c) & **(uint **)(param_1 + 0xc)) >>
          (uint)*(byte *)(param_1 + 0x18);
  uVar2 = (**(uint **)(param_1 + 0xc) & *(uint *)(param_1 + 0x14)) >> *(sbyte *)(param_1 + 0x10);
  if (uVar2 != 0 && uVar3 != 0) {
    lVar1 = (ulonglong)param_2 * (ulonglong)uVar2;
    uVar4 = (undefined4)lVar1;
    iVar5 = (int)((ulonglong)lVar1 >> 0x20);
    if (iVar5 == 0) {
      param_2 = __udivsi3(uVar4,uVar3);
    }
    else {
      __do_div64(uVar4,iVar5);
      param_2 = extraout_r2;
    }
  }
  return param_2;
}
