// 功能：设置 CPU timer：校验 clockid/pid、计算新到期值、停止或重启 timer 并触发已过期的 timer
// 名称：posix_cpu_timer_set
// 地址：0xc0447964
// 组件：Linux
// 反编译器：Ghidra 12.2

uint posix_cpu_timer_set(int param_1,uint param_2,int *param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  uint extraout_r1;
  uint uVar6;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  undefined1 auStack_34 [4];
  uint uStack_30;
  uint uStack_2c;

  iVar13 = *(int *)(param_1 + 0x58);
  if ((iVar13 == 0) && (DAT_c083472d == '\0')) {
    DAT_c083472d = '\x01';
    warn_slowpath_null("kernel/time/posix-cpu-timers.c",0x25b);
  }
  lVar1 = (longlong)param_3[2] * 1000000000 + (longlong)param_3[3];
  uVar14 = (uint)((ulonglong)lVar1 >> 0x20);
  iVar4 = __lock_task_sighand(iVar13,auStack_34);
  if (iVar4 == 0) {
    return 0xfffffffd;
  }
  if (DAT_c083472e == '\0') {
    DAT_c083472e = '\x01';
    warn_slowpath_null("kernel/time/posix-cpu-timers.c",0x26f);
  }
  uVar7 = *(undefined4 *)(param_1 + 0x50);
  uVar9 = *(undefined4 *)(param_1 + 0x54);
  iVar4 = *(int *)(param_1 + 0x48);
  iVar10 = *(int *)(param_1 + 0x4c);
  bVar15 = *(int *)(param_1 + 0x5c) != 0;
  if (bVar15) {
    *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  }
  else {
    piVar8 = *(int **)(param_1 + 0x44);
    iVar5 = *(int *)(param_1 + 0x40);
    *(int **)(iVar5 + 4) = piVar8;
    *piVar8 = iVar5;
    *(int *)(param_1 + 0x40) = param_1 + 0x40;
    *(int *)(param_1 + 0x44) = param_1 + 0x40;
  }
  uVar12 = (uint)bVar15;
  if (*(int *)(param_1 + 0x10) << 0x1d < 0) {
    cpu_clock_sample();
    uVar6 = extraout_r1;
  }
  else {
    cpu_timer_sample_group(*(int *)(param_1 + 0x10),iVar13,&uStack_30);
    uVar6 = extraout_r1_00;
  }
  if (param_4 != 0) {
    if (iVar10 == 0 && iVar4 == 0) {
      *(undefined4 *)(param_4 + 8) = 0;
      *(undefined4 *)(param_4 + 0xc) = 0;
    }
    else {
      bump_cpu_timer(param_1,uVar6,uStack_30,uStack_2c);
      uVar6 = *(uint *)(param_1 + 0x48);
      uVar11 = *(uint *)(param_1 + 0x4c);
      bVar15 = uVar11 <= uStack_2c;
      if (uStack_2c == uVar11) {
        bVar15 = uVar6 <= uStack_30;
      }
      if (bVar15) {
        *(undefined4 *)(param_4 + 8) = 0;
        *(undefined4 *)(param_4 + 0xc) = 1;
        uVar6 = uStack_2c;
      }
      else {
        sample_to_timespec(*(undefined4 *)(param_1 + 0x10),uStack_2c,uVar6 - uStack_30,
                           (uVar11 - uStack_2c) - (uint)(uVar6 < uStack_30),param_4 + 8);
        uVar6 = extraout_r1_02;
      }
    }
  }
  if (uVar12 != 0) goto LAB_c0447a6e;
  if (lVar1 == 0) {
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  else {
    if ((param_2 & 1) == 0) {
      lVar3 = lVar1 + CONCAT44(uStack_2c,uStack_30);
      uVar14 = (uint)((ulonglong)lVar3 >> 0x20);
      lVar2 = lVar1 + CONCAT44(uStack_2c,uStack_30);
      lVar1 = lVar1 + CONCAT44(uStack_2c,uStack_30);
      *(longlong *)(param_1 + 0x48) = lVar3;
      if (lVar3 == 0) goto LAB_c0447a22;
      bVar15 = uVar14 <= uStack_2c;
      lVar1 = lVar2;
      if (uStack_2c == uVar14) {
        bVar15 = (uint)lVar3 <= uStack_30;
      }
    }
    else {
      *(longlong *)(param_1 + 0x48) = lVar1;
      bVar15 = uVar14 <= uStack_2c;
      if (uStack_2c == uVar14) {
        bVar15 = (uint)lVar1 <= uStack_30;
      }
    }
    if (!bVar15) {
      arm_timer(param_1);
    }
  }
LAB_c0447a22:
  uVar14 = (uint)((ulonglong)lVar1 >> 0x20);
  iVar13 = param_3[1];
  iVar4 = *param_3;
  *(uint *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 2U & 0xfffffffe;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  uVar6 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(longlong *)(param_1 + 0x50) = (longlong)iVar4 * 1000000000 + (longlong)iVar13;
  if (lVar1 != 0) {
    bVar15 = uVar14 <= uStack_2c;
    if (uStack_2c == uVar14) {
      bVar15 = (uint)lVar1 <= uStack_30;
    }
    if (bVar15) {
      cpu_timer_fire(param_1);
      uVar6 = extraout_r1_01;
    }
  }
LAB_c0447a6e:
  if (param_4 != 0) {
    sample_to_timespec(*(undefined4 *)(param_1 + 0x10),uVar6,uVar7,uVar9,param_4);
  }
  return uVar12;
}
