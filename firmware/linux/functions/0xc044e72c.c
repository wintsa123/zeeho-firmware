// 功能：编程下一次时钟事件：校验到期时间、记录到期值、跳过 shutdown，按需把相对时间换算为周期计数，处理最小延迟与最大延迟并调用底层 set_next_event，支持广播重试。
// 名称：clockevents_program_event
// 地址：0xc044e72c
// 组件：Linux
// 反编译器：Ghidra 12.2

int clockevents_program_event(int param_1,undefined4 param_2,uint param_3,int param_4,byte param_5)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uStack_28;
  int iStack_24;

  if (param_4 < 0) {
    if (DAT_c0834737 == '\0') {
      DAT_c0834737 = '\x01';
      warn_slowpath_null("kernel/time/clockevents.c",0x13a);
    }
    return -0x3e;
  }
  *(uint *)(param_1 + 0x10) = param_3;
  *(int *)(param_1 + 0x14) = param_4;
  if (*(int *)(param_1 + 0x30) == 1) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x30) != 3) && (DAT_c0834738 == '\0')) {
    DAT_c0834738 = '\x01';
    warn_slowpath_fmt("kernel/time/clockevents.c",0x144,"Current state: %d\n");
  }
  if (*(int *)(param_1 + 0x34) << 0x1d < 0) {
                    /* WARNING: Could not recover jumptable at 0xc044e766. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (**(code **)(param_1 + 8))(param_3,param_4,param_1);
    return iVar2;
  }
  ktime_get(&uStack_28);
  uVar7 = param_3 - uStack_28;
  iVar2 = (param_4 - iStack_24) - (uint)(param_3 < uStack_28);
  if (iVar2 < (int)(uint)(uVar7 == 0)) {
    if (param_5 == 0) {
      return -0x3e;
    }
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x18);
    iVar6 = *(int *)(param_1 + 0x1c);
    uVar3 = *(uint *)(param_1 + 0x20);
    iVar4 = *(int *)(param_1 + 0x24);
    if ((int)((iVar2 - iVar6) - (uint)(uVar7 < uVar5)) < 0 !=
        (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)(uVar7 < uVar5)))) {
      iVar6 = iVar2;
      uVar5 = uVar7;
    }
    uVar7 = *(uint *)(param_1 + 0x2c);
    if ((int)((iVar6 - iVar4) - (uint)(uVar5 < uVar3)) < 0 !=
        (SBORROW4(iVar6,iVar4) != SBORROW4(iVar6 - iVar4,(uint)(uVar5 < uVar3)))) {
      iVar6 = iVar4;
      uVar5 = uVar3;
    }
    lVar1 = (ulonglong)uVar5 * (ulonglong)*(uint *)(param_1 + 0x28);
    uVar5 = *(uint *)(param_1 + 0x28) * iVar6 + (int)((ulonglong)lVar1 >> 0x20);
    iVar2 = (**(code **)(param_1 + 4))
                      (uVar5 >> (uVar7 - 0x20 & 0xff) |
                       (uint)lVar1 >> (uVar7 & 0xff) | uVar5 << (0x20 - uVar7 & 0xff),param_1);
    if (iVar2 == 0) {
      param_5 = 0;
    }
    else {
      param_5 = param_5 & 1;
    }
    if (param_5 == 0) {
      return iVar2;
    }
  }
  iVar2 = clockevents_program_min_delta(param_1);
  return iVar2;
}
