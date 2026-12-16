// 功能：分配本地 UDP 端口：未指定端口时在 ip_local_port_range 内随机起点、随机步长扫描，利用端口位图跳过占用并检查冲突；指定端口时直接验证，结合 reuseport 组尝试加入或新建，成功后写入端口并挂入哈希链表。
// 名称：udp_lib_get_port
// 地址：0xc0673d60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0673f18) */

undefined4 udp_lib_get_port(int param_1,uint param_2,code *param_3,uint param_4)

{
  ushort uVar1;
  bool bVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  code *pcStack_70;
  undefined4 uStack_6c;
  code *pcStack_64;
  int iStack_60;
  uint uStack_5c;
  undefined4 *puStack_58;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  uint auStack_48 [9];

  piVar13 = *(int **)(*(int *)(param_1 + 0x20) + 0x94);
  pcStack_64 = param_3;
  if (param_2 == 0) {
    inet_get_local_port_range(&DAT_c082e2c8,&iStack_50,&iStack_4c);
    uVar12 = (iStack_4c + 1) - iStack_50;
    uVar10 = prandom_u32();
    uVar15 = piVar13[2];
    iStack_60 = uVar15 * (uVar10 | 1) + (uVar10 | 1);
    uVar1 = (short)iStack_50 + (short)((ulonglong)uVar12 * (ulonglong)uVar10 >> 0x20);
    uStack_54 = uVar15 + uVar1 & 0xffff;
    uStack_5c = (uint)&pcStack_70 & 0xffffe000;
    param_2 = 0;
    puStack_58 = &pcStack_70;
    do {
      uVar10 = (uint)uVar1;
      piVar14 = (int *)(*piVar13 + (uVar10 & uVar15) * 8);
      __memzero(auStack_48,0x20);
      puVar4 = puStack_58;
      *(int *)(uStack_5c + 4) = *(int *)(uStack_5c + 4) + 0x200;
      iVar6 = piVar13[3];
      *puStack_58 = pcStack_64;
      puVar4[1] = iVar6;
      udp_lib_lport_inuse_constprop_0(param_2,piVar14,auStack_48,param_1);
      param_2 = uVar10;
      do {
        if ((iStack_50 <= (int)param_2) && ((int)param_2 <= iStack_4c)) {
          uVar12 = (int)param_2 >> (piVar13[3] & 0xffU);
          uVar15 = uVar12 & ~((int)uVar12 >> 0x20);
          if ((int)uVar12 < 0) {
            uVar15 = uVar12 + 0x1f;
          }
          if ((auStack_48[(int)uVar15 >> 5] >> (uVar12 & 0x1f) & 1) == 0) goto LAB_c0673e12;
        }
        uVar15 = param_2 + iStack_60;
        param_2 = uVar15 & 0xffff;
      } while (param_2 != uVar10);
      __local_bh_enable_ip(0xc0673f34,0x200);
      if (uStack_54 == param_2) {
        return 1;
      }
      uVar1 = (short)uVar15 + 1;
      uVar15 = piVar13[2];
    } while( true );
  }
  piVar14 = (int *)(*piVar13 + (param_2 & piVar13[2]) * 8);
  *(int *)(((uint)&pcStack_70 & 0xffffe000) + 4) =
       *(int *)(((uint)&pcStack_70 & 0xffffe000) + 4) + 0x200;
  if (piVar14[1] < 0xb) {
LAB_c0673dfc:
    uStack_6c = 0;
    pcStack_70 = param_3;
    iVar6 = udp_lib_lport_inuse_constprop_0(param_2,piVar14,0,param_1);
  }
  else {
    uVar10 = (*(ushort *)(param_1 + 10) ^ param_2) & 0xffff & piVar13[2];
    iVar6 = piVar13[1] + uVar10 * 8;
    if (piVar14[1] < *(int *)(iVar6 + 4)) goto LAB_c0673dfc;
    param_4 = piVar13[2] & param_4;
    iVar6 = udp_lib_lport_inuse2_constprop_0(param_2,iVar6,param_1,param_3);
    if (iVar6 == 0 && uVar10 != param_4) {
      iVar6 = udp_lib_lport_inuse2_constprop_0
                        (param_2,piVar13[1] + (param_4 & piVar13[2]) * 8,param_1,pcStack_64);
    }
  }
  uVar11 = 1;
  if (iVar6 == 0) {
LAB_c0673e12:
    uVar1 = (ushort)param_2;
    *(ushort *)(param_1 + 0xe) = uVar1;
    *(ushort *)(param_1 + 8) = uVar1;
    *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) ^ uVar1;
    if (*(int *)(param_1 + 0x58) == 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x13) << 0x1b) < 0) {
        iVar6 = sock_i_uid(param_1);
        for (piVar8 = (int *)*piVar14;
            (piVar8 != (int *)0x0 && (iVar7 = (int)(piVar8 + -0x15), iVar7 != 0));
            piVar8 = (int *)*piVar8) {
          if ((iVar7 != param_1) && (*(short *)(piVar8 + -0x11) == *(short *)(param_1 + 0x10))) {
            bVar3 = *(byte *)(param_1 + 0x13) ^ *(byte *)((int)piVar8 + -0x41);
            if (((((bVar3 & 0x20) == 0) && (*(short *)(piVar8 + -0x13) == *(short *)(param_1 + 8)))
                && (piVar8[-0x10] == *(int *)(param_1 + 0x14))) &&
               ((((int)((uint)*(byte *)((int)piVar8 + -0x41) << 0x1b) < 0 &&
                 (iVar5 = sock_i_uid(iVar7), iVar6 == iVar5)) &&
                (iVar5 = (*pcStack_64)(param_1,iVar7,bVar3 & 0x20), iVar5 != 0)))) {
              iVar6 = reuseport_add_sock(param_1,iVar7);
              goto joined_r0xc0674058;
            }
          }
        }
        iVar6 = reuseport_alloc(param_1);
joined_r0xc0674058:
        if (iVar6 != 0) {
          uVar11 = 1;
          *(undefined2 *)(param_1 + 0xe) = 0;
          *(undefined2 *)(param_1 + 8) = 0;
          *(ushort *)(param_1 + 10) = uVar1 ^ *(ushort *)(param_1 + 10);
          goto LAB_c0673e2e;
        }
      }
      piVar8 = (int *)(param_1 + 100);
      HintPreloadData(piVar8);
      do {
        ExclusiveAccess(piVar8);
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = *piVar8 + 1;
      piVar8 = (int *)*piVar14;
      if ((*(uint *)(param_1 + 0x10) & 0x1000ffff) == 0x1000000a) {
        if (piVar8 == (int *)0x0) {
          *(undefined4 *)(param_1 + 0x54) = 0;
          *(int **)(param_1 + 0x58) = piVar14;
          *piVar14 = param_1 + 0x54;
        }
        else {
          do {
            piVar9 = piVar8;
            piVar8 = (int *)*piVar9;
          } while ((int *)*piVar9 != (int *)0x0);
          *(undefined4 *)(param_1 + 0x54) = 0;
          *(int **)(param_1 + 0x58) = piVar9;
          *piVar9 = param_1 + 0x54;
        }
      }
      else {
        *(int **)(param_1 + 0x54) = piVar8;
        *(int **)(param_1 + 0x58) = piVar14;
        *piVar14 = param_1 + 0x54;
        if (piVar8 != (int *)0x0) {
          piVar8[1] = param_1 + 0x54;
        }
      }
      piVar14[1] = piVar14[1] + 1;
      sock_prot_inuse_add(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x20));
      iVar6 = piVar13[1];
      uVar10 = (uint)*(ushort *)(param_1 + 10) & piVar13[2];
      iVar7 = iVar6 + uVar10 * 8;
      piVar13 = *(int **)(iVar6 + uVar10 * 8);
      iVar5 = param_1 + 0x18;
      if ((*(uint *)(param_1 + 0x10) & 0x1000ffff) == 0x1000000a) {
        if (piVar13 == (int *)0x0) {
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(int *)(param_1 + 0x1c) = iVar7;
          *(int *)(iVar6 + uVar10 * 8) = iVar5;
        }
        else {
          do {
            piVar14 = piVar13;
            piVar13 = (int *)*piVar14;
          } while ((int *)*piVar14 != (int *)0x0);
          *(undefined4 *)(param_1 + 0x18) = 0;
          *(int **)(param_1 + 0x1c) = piVar14;
          *piVar14 = iVar5;
        }
      }
      else {
        *(int **)(param_1 + 0x18) = piVar13;
        *(int *)(param_1 + 0x1c) = iVar7;
        *(int *)(iVar6 + uVar10 * 8) = iVar5;
        if (piVar13 != (int *)0x0) {
          piVar13[1] = iVar5;
        }
      }
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    uVar11 = 0;
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x1000000;
  }
LAB_c0673e2e:
  __local_bh_enable_ip(0xc0673e2e,0x200);
  return uVar11;
}
