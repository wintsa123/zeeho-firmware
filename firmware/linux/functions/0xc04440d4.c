// 功能：收集所有已到期定时器并推进 base->clk/next_expiry，返回需处理的软中断标志
// 名称：collect_expired_timers
// 地址：0xc04440d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int collect_expired_timers(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;

  uVar5 = *(uint *)(param_1 + 4);
  if (2 < (int)(-30000 - uVar5)) {
    uVar5 = __next_timer_interrupt();
    if ((int)(-30000 - uVar5) < 0) {
      *(undefined4 *)(param_1 + 4) = 0xffff8acf;
      return 0;
    }
    *(uint *)(param_1 + 4) = uVar5;
  }
  iVar6 = 0;
  iVar1 = 0;
  do {
    uVar4 = (uVar5 & 0x3f) + iVar6;
    iVar6 = iVar6 + 0x40;
    uVar2 = 1 << (uVar4 & 0x1f);
    uVar8 = *(uint *)(param_1 + 0x14 + ((int)uVar4 >> 5) * 4);
    *(uint *)(param_1 + 0x14 + ((int)uVar4 >> 5) * 4) = uVar8 & ~uVar2;
    piVar7 = param_2;
    if ((uVar2 & uVar8) != 0) {
      iVar3 = *(int *)(param_1 + 0x54 + uVar4 * 4);
      iVar1 = iVar1 + 1;
      piVar7 = param_2 + 1;
      *param_2 = iVar3;
      if (iVar3 != 0) {
        *(int **)(iVar3 + 4) = param_2;
      }
      *(undefined4 *)(param_1 + 0x54 + uVar4 * 4) = 0;
    }
    uVar2 = uVar5 & 7;
    uVar5 = uVar5 >> 3;
  } while ((uVar2 == 0) && (param_2 = piVar7, iVar6 != 0x200));
  return iVar1;
}
