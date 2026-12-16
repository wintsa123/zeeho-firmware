// 功能：采集进程或子进程资源用量：清零 rusage 后按 who 取当前任务或子任务，累计用户/系统 cputime、最大 RSS、缺页和上下文切换数并输出。
// 名称：k_getrusage
// 地址：0xc04280d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void k_getrusage(int param_1,int param_2,uint *param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uStack_60;
  uint uStack_58;
  int iStack_54;
  undefined1 auStack_4c [4];
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;

  __memzero(param_3,0x48);
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  if (param_2 == 1) {
    task_cputime_adjusted
              (*(undefined4 *)(((uint)&uStack_60 & 0xffffe000) + 0xc),&uStack_38,&uStack_30);
    param_3[0x10] = param_3[0x10] + *(int *)(param_1 + 0x2ac);
    param_3[0x11] = param_3[0x11] + *(int *)(param_1 + 0x2b0);
    param_3[8] = param_3[8] + *(int *)(param_1 + 0x2c8);
    param_3[9] = param_3[9] + *(int *)(param_1 + 0x2cc);
    param_3[0xb] = (*(uint *)(param_1 + 0x3d8) >> 9 | *(int *)(param_1 + 0x3dc) << 0x17) +
                   param_3[0xb];
    param_3[0xc] = (*(uint *)(param_1 + 0x3e0) >> 9 | *(int *)(param_1 + 0x3e4) << 0x17) +
                   param_3[0xc];
    uVar13 = *(uint *)(*(int *)(param_1 + 0x338) + 0x198);
  }
  else {
    iVar5 = __lock_task_sighand(param_1,auStack_4c);
    if (iVar5 == 0) {
      return;
    }
    if (param_2 < 0) {
      if (param_2 < -2) goto LAB_c04282fe;
      iVar5 = *(int *)(param_1 + 0x338);
      uStack_38 = *(uint *)(iVar5 + 0x138);
      uStack_34 = *(uint *)(iVar5 + 0x13c);
      uStack_30 = *(uint *)(iVar5 + 0x140);
      uStack_2c = *(uint *)(iVar5 + 0x144);
      param_3[0x10] = *(uint *)(iVar5 + 0x170);
      param_3[0x11] = *(uint *)(*(int *)(param_1 + 0x338) + 0x174);
      param_3[8] = *(uint *)(*(int *)(param_1 + 0x338) + 0x180);
      param_3[9] = *(uint *)(*(int *)(param_1 + 0x338) + 0x184);
      param_3[0xb] = *(uint *)(*(int *)(param_1 + 0x338) + 400);
      param_3[0xc] = *(uint *)(*(int *)(param_1 + 0x338) + 0x194);
      uVar13 = *(uint *)(*(int *)(param_1 + 0x338) + 0x19c);
      if (param_2 == -1) goto LAB_c0428228;
    }
    else {
      if (param_2 != 0) {
LAB_c04282fe:
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc04282fe);
        (*pcVar1)();
      }
      uVar13 = 0;
    }
    thread_group_cputime_adjusted(param_1,&uStack_48,&uStack_40);
    uVar12 = *(int *)(*(int *)(param_1 + 0x338) + 0x168) + param_3[0x10];
    param_3[0x10] = uVar12;
    uVar11 = *(int *)(*(int *)(param_1 + 0x338) + 0x16c) + param_3[0x11];
    param_3[0x11] = uVar11;
    uVar10 = *(int *)(*(int *)(param_1 + 0x338) + 0x178) + param_3[8];
    param_3[8] = uVar10;
    bVar14 = CARRY4(uStack_38,uStack_48);
    uStack_38 = uStack_38 + uStack_48;
    uVar9 = *(int *)(*(int *)(param_1 + 0x338) + 0x17c) + param_3[9];
    param_3[9] = uVar9;
    uStack_34 = uStack_34 + iStack_44 + (uint)bVar14;
    uVar6 = *(int *)(*(int *)(param_1 + 0x338) + 0x188) + param_3[0xb];
    param_3[0xb] = uVar6;
    bVar14 = CARRY4(uStack_30,uStack_40);
    uStack_30 = uStack_30 + uStack_40;
    uStack_2c = uStack_2c + iStack_3c + (uint)bVar14;
    uVar7 = *(int *)(*(int *)(param_1 + 0x338) + 0x18c) + param_3[0xc];
    param_3[0xc] = uVar7;
    uVar8 = *(uint *)(*(int *)(param_1 + 0x338) + 0x198);
    iVar5 = param_1;
    if (uVar13 < uVar8) {
      uVar13 = uVar8;
    }
    do {
      uVar12 = uVar12 + *(int *)(iVar5 + 0x2ac);
      param_3[0x10] = uVar12;
      uVar11 = uVar11 + *(int *)(iVar5 + 0x2b0);
      param_3[0x11] = uVar11;
      uVar10 = uVar10 + *(int *)(iVar5 + 0x2c8);
      param_3[8] = uVar10;
      uVar9 = uVar9 + *(int *)(iVar5 + 0x2cc);
      param_3[9] = uVar9;
      uVar6 = uVar6 + (*(uint *)(iVar5 + 0x3d8) >> 9 | *(int *)(iVar5 + 0x3dc) << 0x17);
      param_3[0xb] = uVar6;
      uVar7 = uVar7 + (*(uint *)(iVar5 + 0x3e0) >> 9 | *(int *)(iVar5 + 0x3e4) << 0x17);
      param_3[0xc] = uVar7;
      iVar5 = *(int *)(iVar5 + 0x240) + -0x240;
    } while (param_1 != iVar5);
  }
LAB_c0428228:
  uVar6 = (uint)((ulonglong)uStack_38 * 0x36b4a597 >> 0x20);
  bVar14 = 0xc94b5a68 < (uint)((ulonglong)uStack_38 * 0x36b4a597);
  uVar2 = (ulonglong)uStack_38 * 0x89705f41 +
          (ulonglong)
          CONCAT14(0x768fa0be < uVar6 || CARRY4(uVar6 + 0x89705f41,(uint)bVar14),
                   uVar6 + 0x89705f41 + (uint)bVar14);
  uVar6 = (uint)(uVar2 >> 0x20);
  uVar7 = (uint)((ulonglong)uStack_34 * 0x36b4a597 + (uVar2 & 0xffffffff) >> 0x20);
  lVar3 = (ulonglong)uStack_34 * 0x89705f41 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar6),uVar7 + uVar6)
  ;
  uVar6 = (uint)((ulonglong)uStack_30 * 0x36b4a597 >> 0x20);
  bVar14 = 0xc94b5a68 < (uint)((ulonglong)uStack_30 * 0x36b4a597);
  bVar15 = 0x768fa0be < uVar6 || CARRY4(uVar6 + 0x89705f41,(uint)bVar14);
  iStack_54 = uVar6 + 0x89705f41 + (uint)bVar14;
  uStack_58 = (uint)bVar15;
  uVar2 = (ulonglong)uStack_30 * 0x89705f41 + (ulonglong)CONCAT14(bVar15,iStack_54);
  uVar6 = (uint)(uVar2 >> 0x20);
  uVar7 = (uint)((ulonglong)uStack_2c * 0x36b4a597 + (uVar2 & 0xffffffff) >> 0x20);
  lVar4 = (ulonglong)uStack_2c * 0x89705f41 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar6),uVar7 + uVar6)
  ;
  uStack_60._4_4_ = (int)((ulonglong)lVar3 >> 0x20);
  uVar7 = (uint)lVar4 >> 0x1d | (int)((ulonglong)lVar4 >> 0x20) << 3;
  param_3[2] = uVar7;
  uVar6 = (uint)lVar3 >> 0x1d | uStack_60._4_4_ << 3;
  *param_3 = uVar6;
  uVar7 = uStack_30 + uVar7 * -1000000000;
  param_3[1] = (uStack_38 + uVar6 * -1000000000) / 1000;
  param_3[3] = uVar7 / 1000;
  if ((param_2 != -1) &&
     (uStack_60 = lVar3, iVar5 = get_task_mm(param_1,0x10624dd3,uVar7 * 0x10624dd3), iVar5 != 0)) {
    uVar7 = *(int *)(iVar5 + 0x144) + *(int *)(iVar5 + 0x148) + *(int *)(iVar5 + 0x150);
    uVar6 = uVar13;
    if (uVar13 < *(uint *)(iVar5 + 0x4c)) {
      uVar6 = *(uint *)(iVar5 + 0x4c);
    }
    uVar13 = uVar7;
    if (uVar7 < uVar6) {
      uVar13 = uVar6;
    }
    mmput();
  }
  param_3[4] = uVar13 << 2;
  return;
}
