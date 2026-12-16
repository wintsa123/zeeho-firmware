// 功能：构造 discard 请求的 bio 链：检查队列 discard 能力与对齐要求，按 max_discard_sectors 拆分区间、计算块设备偏移，循环 next_bio 生成 bio 并设置 REQ_OP_DISCARD。
// 名称：__blkdev_issue_discard
// 地址：0xc0520274
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
__blkdev_issue_discard
          (int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6,
          undefined4 param_7,int param_8,int *param_9)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  uint extraout_r1_01;
  uint uVar5;
  uint extraout_r2;
  uint uVar6;
  int extraout_r3;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined8 uStack_50;
  uint uStack_48;
  int iStack_44;
  uint uStack_38;

  iVar10 = *(int *)(*(int *)(param_1 + 0x48) + 0x20c);
  iVar8 = *param_9;
  if (iVar10 == 0) {
    return 0xfffffffa;
  }
  if (param_8 << 0x1f < 0) {
    if (param_8 << 0x1e < 0) {
      return 0xffffffa1;
    }
    if (-1 < *(int *)(iVar10 + 0x204) << 0xe) {
      return 0xffffffa1;
    }
    iVar9 = 3;
  }
  else {
    if ((-1 < *(int *)(iVar10 + 0x204) << 0x11) ||
       ((param_8 << 0x1e < 0 && (*(char *)(iVar10 + 0x33f) == '\0')))) {
      return 0xffffffa1;
    }
    iVar9 = 2;
  }
  if ((*(uint *)(iVar10 + 0x314) == 0) ||
     (((*(uint *)(iVar10 + 0x314) >> 9) - 1 & (param_3 | param_5)) == 0)) {
    uVar7 = *(uint *)(iVar10 + 0x330) >> 9;
    if (uVar7 == 0) {
      uVar7 = 1;
    }
    if (param_1 == *(int *)(param_1 + 0x34)) {
      iVar1 = *(int *)(iVar10 + 0x334);
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0x20);
    }
    __aeabi_uidivmod(iVar1 >> 9,uVar7);
    if (param_5 != 0 || param_6 != 0) {
      uVar2 = *(uint *)(iVar10 + 0x324);
      if (param_6 == 0 && param_5 < *(uint *)(iVar10 + 0x324)) {
        uVar2 = param_5;
      }
      if (uVar2 != 0) {
        uStack_38 = 0x7fffff;
        uStack_48 = param_3;
        iStack_44 = param_4;
        while( true ) {
          if (0x7ffffe < uVar2) {
            uVar2 = uStack_38;
          }
          uVar5 = uStack_48 + uVar2;
          uVar6 = iStack_44 + (uint)CARRY4(uStack_48,uVar2);
          bVar11 = param_6 == 0;
          if (param_6 == 0) {
            bVar11 = param_5 <= uVar2;
          }
          uStack_50 = CONCAT44(uVar6,uVar5);
          if (!bVar11) {
            if (uVar6 == 0) {
              __aeabi_uidivmod(uVar5,uVar7);
              uVar4 = extraout_r1_00;
            }
            else {
              __do_div64(uVar5,uVar6);
              uVar4 = extraout_r1_01;
            }
            if (extraout_r1 != uVar4) {
              if (uVar6 == uVar5 < extraout_r1) {
                uVar2 = __udivsi3(uVar5 - extraout_r1,uVar7);
                iVar1 = 0;
              }
              else {
                __do_div64(uVar5 - extraout_r1);
                uVar2 = extraout_r2;
                iVar1 = extraout_r3;
              }
              uStack_50 = (ulonglong)uVar7 * (ulonglong)uVar2 + CONCAT44(uVar7 * iVar1,extraout_r1);
              uVar2 = (int)uStack_50 - uStack_48;
            }
          }
          iVar8 = next_bio(iVar8,1,param_7);
          bVar11 = param_5 < uVar2;
          param_5 = param_5 - uVar2;
          param_6 = param_6 - (uint)bVar11;
          *(uint *)(iVar8 + 0x18) = uStack_48;
          *(int *)(iVar8 + 0x1c) = iStack_44;
          *(uint *)(iVar8 + 0x20) = uVar2 << 9;
          *(int *)(iVar8 + 4) = param_1;
          *(uint *)(iVar8 + 0xc) = *(uint *)(iVar8 + 0xc) & 0x1fffffff | iVar9 << 0x1d;
          _cond_resched();
          if (param_5 == 0 && param_6 == 0) goto LAB_c0520410;
          uVar2 = *(uint *)(iVar10 + 0x324);
          if (param_6 == 0 && param_5 < *(uint *)(iVar10 + 0x324)) {
            uVar2 = param_5;
          }
          if (uVar2 == 0) break;
          uStack_48 = (uint)uStack_50;
          iStack_44 = uStack_50._4_4_;
        }
      }
      if (iVar8 != 0) {
        submit_bio_wait(iVar8);
        bio_put(iVar8);
      }
      *param_9 = 0;
      return 0xffffffa1;
    }
LAB_c0520410:
    uVar3 = 0;
    *param_9 = iVar8;
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}
