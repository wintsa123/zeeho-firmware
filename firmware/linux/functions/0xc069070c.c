// 功能：xfrm 入站处理：解析 SPI 查 SA、重放检查、解密/校验并解封装，更新 secpath 后交给上层协议。
// 名称：xfrm_input
// 地址：0xc069070c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_input(int param_1,uint param_2,int param_3,uint param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  byte in_Q;
  uint in_cpsr;
  uint uVar15;
  undefined8 uVar16;
  int aiStack_34 [2];
  undefined4 auStack_2c [2];

  bVar14 = param_4 == 0;
  bVar11 = true;
  bVar12 = false;
  uVar9 = *(uint *)(param_1 + 0x88);
  aiStack_34[0] = param_3;
  if ((int)param_4 < 0) {
    iVar6 = 1;
    auStack_2c[0] = *(undefined4 *)(param_1 + 0x34);
    iVar7 = *(int *)(*(int *)(param_1 + 0x50) + (*(int *)(*(int *)(param_1 + 0x50) + 4) + 1) * 4);
    uVar8 = **(uint **)(*(int *)(iVar7 + 0x1ec) + 0x10);
    bVar13 = true;
    goto LAB_c0690890;
  }
  uVar8 = *(uint *)(param_1 + 0x38);
  iVar7 = *(int *)(param_1 + 0x34) + (uint)*(ushort *)(param_1 + 0x98) + *(int *)(param_1 + 0xa4);
  if (uVar8 == 2) {
    if (*(int *)(param_1 + 0x30) != 0) {
      uVar9 = *(uint *)(*(int *)(param_1 + 0x30) + 0x48);
      uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18;
    }
  }
  else if ((uVar8 == 10) && (*(int *)(param_1 + 0x30) != 0)) {
    uVar9 = *(uint *)(*(int *)(param_1 + 0x30) + 0x50);
    uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
            uVar9 >> 0x18;
  }
  if ((*(int **)(param_1 + 0x50) == (int *)0x0) ||
     (uVar3 = param_2, **(int **)(param_1 + 0x50) != 1)) {
    uVar16 = secpath_dup();
    uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 == 0) {
LAB_c0690934:
      uVar10 = param_2 & 0xff;
      goto LAB_c06908ca;
    }
    piVar1 = *(int **)(param_1 + 0x50);
    if (piVar1 != (int *)0x0) {
      HintPreloadData(piVar1);
      do {
        ExclusiveAccess(piVar1);
        iVar6 = *piVar1;
        bVar14 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar14);
      *piVar1 = iVar6 + -1;
      if (iVar6 + -1 == 0) {
        __secpath_destroy();
        uVar3 = extraout_r1_00;
      }
    }
    *(int *)(param_1 + 0x50) = (int)uVar16;
  }
  uVar10 = param_2 & 0xff;
  auStack_2c[0] = 0;
  uVar15 = in_cpsr;
  if (aiStack_34[0] == 0) {
    uVar16 = xfrm_parse_spi(param_1,uVar10,aiStack_34,auStack_2c);
    uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
    uVar15 = in_cpsr;
    if ((int)uVar16 != 0) goto LAB_c06908ca;
  }
  if (*(int *)(*(int *)(param_1 + 0x50) + 4) != 6) {
    iVar6 = 0;
    while( true ) {
      uVar16 = xfrm_state_lookup(&DAT_c082e2c8,uVar9,iVar7,aiStack_34[0],uVar10,uVar8 & 0xffff);
      uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
      iVar7 = (int)uVar16;
      if (iVar7 == 0) break;
      iVar4 = *(int *)(param_1 + 0x50);
      uVar3 = *(int *)(iVar4 + 4) + 2;
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      *(int *)(iVar4 + uVar3 * 4) = iVar7;
      if (*(char *)(iVar7 + 0x84) != '\x02') {
LAB_c06908ba:
        if (iVar7 == 0) goto LAB_c0690934;
LAB_c06908be:
        if (*(int *)(iVar7 + 0x1e0) == 0) goto LAB_c0690934;
        uVar10 = (uint)*(byte *)(*(int *)(iVar7 + 0x1e0) + 8);
        break;
      }
      uVar10 = 0;
      if (*(ushort **)(iVar7 + 0x10c) != (ushort *)0x0) {
        uVar10 = (uint)**(ushort **)(iVar7 + 0x10c);
      }
      if (uVar10 != param_4) goto LAB_c06908ba;
      uVar16 = (**(code **)(*(int *)(iVar7 + 0x13c) + 4))(iVar7,param_1,auStack_2c[0]);
      uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
      if ((int)uVar16 != 0) goto LAB_c06908ba;
      uVar16 = xfrm_state_check_expire(iVar7);
      uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
      if ((int)uVar16 != 0) goto LAB_c06908ba;
      if ((((uVar8 == 2) || (uVar8 == 10)) && (*(int *)(param_1 + 0x30) != 0)) &&
         (uVar3 = *(int *)(*(int *)(iVar7 + 0x1ec) + 0x1c) << 0x1f, -1 < (int)uVar3))
      goto LAB_c06908be;
      uVar3 = xfrm_replay_seqhi(iVar7,auStack_2c[0]);
      *(undefined4 *)(param_1 + 0x34) = auStack_2c[0];
      *(uint *)(param_1 + 0x38) =
           uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18
      ;
      if (((int)(*(uint *)(param_1 + 0x48) << 0x1f) < 0) &&
         (uVar3 = *(uint *)(param_1 + 0x48) & 0xfffffffe, uVar3 != 0)) {
        piVar1 = (int *)(uVar3 + 0x40);
        *(uint *)(param_1 + 0x48) = uVar3;
        HintPreloadData(piVar1);
        do {
          ExclusiveAccess(piVar1);
          bVar14 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar14);
        *piVar1 = *piVar1 + 1;
      }
      disableIRQinterrupts();
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 0x29c);
      *piVar1 = *piVar1 + 1;
      in_cpsr = uVar15 & 0xffffff00;
      in_Q = (uVar15 >> 0x1b & 1) != 0;
      param_2 = (**(code **)(*(int *)(iVar7 + 0x1e0) + 0x14))(iVar7,param_1);
      bVar11 = 0xffffff8c < param_2;
      bVar12 = SCARRY4(param_2,0x73);
      bVar13 = (int)(param_2 + 0x73) < 0;
      bVar14 = false;
      if (param_2 == 0xffffff8d) {
        return 0;
      }
LAB_c0690890:
      uVar3 = (uint)(byte)(bVar13 << 4 | bVar14 << 3 | bVar11 << 2 | bVar12 << 1 | in_Q) << 0x1b;
      disableIRQinterrupts();
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 0x29c);
      *piVar1 = *piVar1 + -1;
      uVar15 = in_cpsr & 0xffffff00;
      if ((int)param_2 < 1) {
        if (param_2 == 0xffffffb6) {
          *(int *)(iVar7 + 0x16c) = *(int *)(iVar7 + 0x16c) + 1;
        }
        goto LAB_c06908ba;
      }
      if (iVar6 != 0) {
        uVar16 = (**(code **)(*(int *)(iVar7 + 0x13c) + 8))(iVar7,param_1,auStack_2c[0]);
        uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
        if ((int)uVar16 != 0) goto LAB_c06908ba;
      }
      (*(code *)**(undefined4 **)(iVar7 + 0x13c))(iVar7,auStack_2c[0]);
      uVar10 = *(uint *)(param_1 + 0x54);
      uVar5 = *(uint *)(iVar7 + 0x170);
      uVar3 = *(int *)(iVar7 + 0x17c) + (uint)(0xfffffffe < *(uint *)(iVar7 + 0x178));
      *(uint *)(iVar7 + 0x170) = uVar5 + uVar10;
      *(uint *)(iVar7 + 0x174) = *(int *)(iVar7 + 0x174) + (uint)CARRY4(uVar5,uVar10);
      *(uint *)(iVar7 + 0x178) = *(uint *)(iVar7 + 0x178) + 1;
      *(uint *)(iVar7 + 0x17c) = uVar3;
      uVar10 = param_2 & 0xff;
      *(char *)(param_1 + 0x3b) = (char)param_2;
      iVar4 = *(int *)(iVar7 + 0x1e4);
      if (*(short *)(iVar7 + 0x5c) == 0) {
        if (uVar10 == 4) {
          if (*(short *)(iVar7 + 0x9a) != 2) goto LAB_c06909aa;
        }
        else if ((uVar10 != 0x29) || (*(short *)(iVar7 + 0x9a) != 10)) {
LAB_c06909aa:
          iVar4 = *(int *)(iVar7 + 0x1e8);
        }
        if (iVar4 == 0) goto LAB_c06908ba;
      }
      uVar16 = (**(code **)(iVar4 + 4))(iVar7,param_1);
      uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
      if ((int)uVar16 != 0) goto LAB_c06908ba;
      uVar5 = *(uint *)(*(int *)(iVar7 + 0x1ec) + 0x1c) & 1;
      if (uVar5 != 0) {
LAB_c06909ce:
        uVar3 = (uint)*(byte *)(*(int *)(iVar7 + 0x1e0) + 8);
        if ((uVar8 < 0x2b) && (iVar4 = *(int *)(uVar8 * 4 + -0x3f7b1de4), iVar4 != 0)) {
          uVar16 = (**(code **)(iVar4 + 8))(param_1,uVar3,0);
          uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
          if ((int)uVar16 == 0) {
            if (uVar5 == 0) {
              uVar2 = (**(code **)(*(int *)(*(int *)(iVar7 + 0x1e4) + 0x10) + 0x448))(param_1,iVar6)
              ;
              return uVar2;
            }
            uVar9 = *(uint *)(param_1 + 0x48);
            if (uVar9 != 0) {
              if (-1 < (int)(uVar9 << 0x1f)) {
                dst_release(uVar9 & 0xfffffffe);
              }
              *(undefined4 *)(param_1 + 0x48) = 0;
            }
            netif_rx(param_1);
            return 0;
          }
        }
        goto LAB_c06908ba;
      }
      uVar8 = **(uint **)(*(int *)(iVar7 + 0x1ec) + 0x10);
      uVar16 = xfrm_parse_spi(param_1,uVar10,aiStack_34,auStack_2c);
      uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
      if ((int)uVar16 < 0) goto LAB_c06908ba;
      if ((int)uVar16 != 0) goto LAB_c06909ce;
      if (*(int *)(*(int *)(param_1 + 0x50) + 4) == 6) goto LAB_c06908ba;
      iVar7 = iVar7 + 0x1c;
      param_4 = 0;
    }
  }
LAB_c06908ca:
  if ((uVar8 < 0x2b) && (iVar7 = *(int *)(uVar8 * 4 + -0x3f7b1de4), iVar7 != 0)) {
    (**(code **)(iVar7 + 8))(param_1,uVar10,0xffffffff);
    uVar3 = extraout_r1;
  }
  kfree_skb(param_1,uVar3);
  return 0;
}
