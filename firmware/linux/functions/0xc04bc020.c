// 功能：系统调用 353，配置计时器描述符的到期时间和重复周期。
// 名称：sys_timerfd_settime
// 地址：0xc04bc020
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_timerfd_settime(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  int iStack_88;
  int iStack_84;
  uint uStack_80;
  int iStack_74;
  longlong lStack_70;
  uint uStack_68;
  uint uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  int iStack_40;
  uint uStack_3c;
  int aiStack_38 [5];

  uVar7 = *(uint *)(((uint)&iStack_88 & 0xffffe000) + 8);
  if (param_3 < 0xfffffff0 && param_3 + 0x10 <= uVar7) {
    uVar7 = 0;
  }
  if (uVar7 != 0) {
    piVar6 = &iStack_48;
    iVar2 = 0x10;
LAB_c04bc274:
    __memzero(piVar6,iVar2);
    return -0xe;
  }
  iVar2 = arm_copy_from_user(&iStack_48,param_3,0x10);
  piVar6 = (int *)((int)aiStack_38 - iVar2);
  if (iVar2 != 0) goto LAB_c04bc274;
  if (((((param_2 & 0xfffffffc) != 0) || (iStack_40 < 0)) || (999999999 < uStack_3c)) ||
     ((iStack_48 < 0 || (999999999 < uStack_44)))) {
    return -0x16;
  }
  iVar2 = timerfd_fget(param_1,&iStack_50);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar5 = *(int *)(iStack_50 + 0x78);
  iStack_74 = iVar5;
  iVar3 = capable(0x23);
  iVar2 = iStack_74;
  if ((iVar3 == 0) && (*(int *)(iVar5 + 0x78) - 8U < 2)) {
    if (iStack_4c << 0x1f < 0) {
      fput(iStack_50);
      return -1;
    }
    return -1;
  }
  if (((*(uint *)(iStack_74 + 0x78) & 0xfffffff7) == 0) && (param_2 == 3)) {
    if (*(char *)(iStack_74 + 0x90) == '\0') {
      *(undefined1 *)(iStack_74 + 0x90) = 1;
      *(int **)(iStack_74 + 0x8c) = &DAT_c0819c78;
      *(int *)(iStack_74 + 0x88) = DAT_c0819c78;
      piVar6 = (int *)(DAT_c0819c78 + 4);
      DAT_c0819c78 = iStack_74 + 0x88;
      *piVar6 = iStack_74 + 0x88;
    }
  }
  else if (*(char *)(iStack_74 + 0x90) != '\0') {
    *(undefined1 *)(iStack_74 + 0x90) = 0;
    piVar6 = *(int **)(iStack_74 + 0x8c);
    iVar3 = *(int *)(iStack_74 + 0x88);
    *(int **)(iVar3 + 4) = piVar6;
    *piVar6 = iVar3;
    *(undefined4 *)(iStack_74 + 0x8c) = 0x200;
  }
  while( true ) {
    disableIRQinterrupts();
    if (*(int *)(iVar2 + 0x78) - 8U < 2) {
      uVar9 = alarm_try_to_cancel();
    }
    else {
      uVar9 = hrtimer_try_to_cancel(iVar2);
    }
    if (-1 < (int)uVar9) break;
    enableIRQinterrupts();
  }
  iStack_74 = iVar2;
  if (*(short *)(iVar2 + 0x7c) != 0) {
    iVar3 = *(int *)(iVar2 + 0x58);
    iVar5 = *(int *)(iVar2 + 0x5c);
    if (iVar3 != 0 || iVar5 != 0) {
      if (*(int *)(iVar2 + 0x78) - 8U < 2) {
        alarm_forward_now(iVar2,(int)((ulonglong)uVar9 >> 0x20),iVar3,iVar5);
      }
      else {
        (**(code **)(*(int *)(iVar2 + 0x24) + 0x14))(&uStack_58);
        iStack_88 = iVar3;
        iStack_84 = iVar5;
        hrtimer_forward(iVar2,extraout_r1_00,uStack_58,uStack_54);
      }
    }
  }
  iVar2 = iStack_74;
  timerfd_get_remaining(&uStack_58,iStack_74);
  uStack_68 = param_2 & 1;
  ns_to_timespec(&iStack_60,uStack_68,uStack_58,uStack_54);
  uStack_64 = uStack_68 ^ 1;
  aiStack_38[3] = uStack_5c;
  aiStack_38[2] = iStack_60;
  iStack_74 = iVar2;
  ns_to_timespec(&iStack_60,uStack_5c,*(undefined4 *)(iVar2 + 0x58),*(undefined4 *)(iVar2 + 0x5c));
  iVar2 = iStack_74;
  lStack_70 = (longlong)iStack_48 * 1000000000 + (ulonglong)uStack_44;
  lVar1 = (longlong)iStack_40 * 1000000000 + (ulonglong)uStack_3c;
  uVar8 = (undefined4)((ulonglong)lVar1 >> 0x20);
  iVar3 = *(int *)(iStack_74 + 0x78);
  aiStack_38[0] = iStack_60;
  aiStack_38[1] = uStack_5c;
  *(undefined2 *)(iStack_74 + 0x7c) = 0;
  *(undefined4 *)(iStack_74 + 0x70) = 0;
  *(undefined4 *)(iStack_74 + 0x74) = 0;
  *(longlong *)(iStack_74 + 0x58) = lStack_70;
  if (iVar3 - 8U < 2) {
    alarm_init(iStack_74,iVar3 != 8,0xc04bbae9);
    uVar4 = extraout_r1_01;
  }
  else {
    hrtimer_init(iStack_74,iVar3,uStack_64);
    *(longlong *)(iVar2 + 0x10) = lVar1;
    *(longlong *)(iVar2 + 0x18) = lVar1;
    *(undefined4 *)(iVar2 + 0x20) = 0xc04bbaf5;
    uVar4 = extraout_r1;
  }
  if (lVar1 != 0) {
    if (*(int *)(iStack_74 + 0x78) - 8U < 2) {
      if (uStack_68 == 0) {
        alarm_start_relative(iStack_74,uVar4,(int)lVar1,uVar8);
      }
      else {
        alarm_start();
      }
    }
    else {
      iStack_88 = 0;
      iStack_84 = 0;
      uStack_80 = uStack_64;
      hrtimer_start_range_ns(iStack_74,0,(int)lVar1,uVar8);
    }
    if (((*(char *)(iStack_74 + 0x90) != '\0') &&
        (*(int *)(iStack_74 + 100) == 0x7fffffff && *(int *)(iStack_74 + 0x60) == -1)) &&
       (iVar2 = timerfd_canceled_part_0(iStack_74), iVar2 != 0)) {
      iVar2 = -0x7d;
      goto LAB_c04bc224;
    }
  }
  *(short *)(iStack_74 + 0x7e) = (short)param_2;
  iVar2 = 0;
LAB_c04bc224:
  enableIRQinterrupts();
  if (iStack_4c << 0x1f < 0) {
    fput(iStack_50);
  }
  if ((iVar2 != 0) || (param_4 == 0)) {
    return iVar2;
  }
  uVar7 = *(uint *)(((uint)&iStack_88 & 0xffffe000) + 8);
  if (param_4 < 0xfffffff0 && param_4 + 0x10 <= uVar7) {
    uVar7 = 0;
  }
  if (uVar7 != 0) {
    return -0xe;
  }
  iVar2 = arm_copy_to_user(param_4,aiStack_38,0x10);
  if (iVar2 == 0) {
    return 0;
  }
  return -0xe;
}
