// 功能：修改或激活定时器：未 pending 则加入时间轮，已 pending 则调整桶位置并更新到期时间
// 名称：mod_timer
// 地址：0xc0444348
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mod_timer(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  byte in_Q;
  uint in_cpsr;

  if (*(int *)(param_1 + 0xc) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0444468);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 4) == 0) {
    do {
      do {
        uVar4 = *(uint *)(param_1 + 0x14);
      } while ((uVar4 & 0x40000) != 0);
      if ((uVar4 & 0x80000) == 0) {
        piVar8 = &DAT_c08154c0;
      }
      else {
        piVar8 = &DAT_c0815d40;
      }
      disableIRQinterrupts();
    } while (uVar4 != *(uint *)(param_1 + 0x14));
    iVar9 = 0;
    if ((*(char *)((int)piVar8 + 0x13) == '\0') ||
       (*(undefined1 *)((int)piVar8 + 0x13) = *(undefined1 *)((int)piVar8 + 0x12),
       -30000 - piVar8[1] < 2)) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = 0xffffffff;
      if (-30000 - piVar8[2] < 0) {
        piVar8[1] = -30000;
      }
      else {
        piVar8[1] = piVar8[2];
      }
    }
    goto LAB_c04443ee;
  }
  bVar11 = SBORROW4(param_2,*(int *)(param_1 + 8));
  if (param_2 == *(int *)(param_1 + 8)) {
    return 1;
  }
  while( true ) {
    do {
      uVar4 = *(uint *)(param_1 + 0x14);
    } while ((int)(uVar4 << 0xd) < 0);
    bVar10 = (uVar4 & 0x80000) == 0;
    if (bVar10) {
      piVar8 = &DAT_c08154c0;
    }
    else {
      piVar8 = &DAT_c0815d40;
    }
    iVar3 = (uint)(byte)(bVar10 << 3 | bVar11 << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    uVar6 = *(uint *)(param_1 + 0x14);
    if (uVar4 == uVar6) break;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    bVar11 = (in_cpsr >> 0x1c & 1) != 0;
    in_cpsr = in_cpsr & 0xffffff00;
  }
  if (*(char *)((int)piVar8 + 0x13) == '\0') {
    iVar5 = 0;
    iVar9 = piVar8[1];
  }
  else {
    iVar9 = piVar8[1];
    iVar5 = -30000;
    iVar3 = -30000 - iVar9;
    *(undefined1 *)((int)piVar8 + 0x13) = *(undefined1 *)((int)piVar8 + 0x12);
    if (1 < iVar3) {
      iVar9 = piVar8[2];
      iVar3 = -30000 - iVar9;
      if (iVar3 < 0) {
        piVar8[1] = -30000;
        uVar6 = *(uint *)(param_1 + 0x14);
        iVar9 = iVar5;
        goto LAB_c04443d4;
      }
      piVar8[1] = iVar9;
    }
    uVar6 = *(uint *)(param_1 + 0x14);
  }
LAB_c04443d4:
  uVar4 = calc_wheel_index(param_2,iVar9,iVar3,iVar5,param_4);
  if (uVar4 == uVar6 >> 0x16) {
    *(int *)(param_1 + 8) = param_2;
    return 1;
  }
LAB_c04443ee:
  uVar2 = detach_if_pending(param_1,piVar8,0);
  piVar7 = &DAT_c08154c0;
  if ((*(uint *)(param_1 + 0x14) & 0x80000) != 0) {
    piVar7 = &DAT_c0815d40;
  }
  if (piVar8 != piVar7) {
    if (param_1 == *piVar8) {
      piVar7 = piVar8;
    }
    else {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x40000;
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfff80000 | piVar7[3];
      if (*(char *)((int)piVar7 + 0x13) != '\0') {
        *(undefined1 *)((int)piVar7 + 0x13) = *(undefined1 *)((int)piVar7 + 0x12);
        if (1 < -30000 - piVar7[1]) {
          iVar3 = -30000 - piVar7[2];
          uVar6 = piVar7[2] & ~(iVar3 >> 0x20);
          if (iVar3 < 0) {
            uVar6 = 0xffff8ad0;
          }
          piVar7[1] = uVar6;
        }
      }
    }
  }
  *(int *)(param_1 + 8) = param_2;
  if ((uVar4 == 0xffffffff) || (piVar7[1] != iVar9)) {
    __internal_add_timer(piVar7,param_1);
    trigger_dyntick_cpu(piVar7,param_1);
  }
  else {
    enqueue_timer(piVar7,param_1,uVar4);
    trigger_dyntick_cpu(piVar7);
  }
  return uVar2;
}
