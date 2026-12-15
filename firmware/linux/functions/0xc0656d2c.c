// 功能：把页数据以 zerocopy 方式追加到 IP 发送队列：按 MTU 拆分页面片段，构造/填充 skb，设置线性区与页面 frags，超限返回错误。
// 名称：ip_append_page
// 地址：0xc0656d2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip_append_page(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  uint auStack_58 [2];
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int *piStack_30;
  int *piStack_2c;

  if ((int)((uint)*(byte *)(param_1 + 0x1e4) << 0x1c) < 0) {
    uVar8 = 0xffffffff;
  }
  else {
    if ((param_6 & 0x10) == 0) {
      iStack_3c = param_1 + 0xd4;
      if (iStack_3c == *(int *)(param_1 + 0xd4)) {
        return 0xffffffea;
      }
      if ((*(uint *)(param_1 + 0x1f8) & 1) == 0) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x20c) + 0xc);
        uVar12 = *(uint *)(iVar3 + 0x88);
        if ((uVar12 & 1) == 0) {
          return 0xffffffa1;
        }
        iStack_50 = 0x14;
        uStack_4c = *(uint *)(param_1 + 0x204);
        uStack_38 = (uint)*(ushort *)(iVar3 + 0x15a) + (uint)*(ushort *)(iVar3 + 0x156) & 0xfffffff0
        ;
        iStack_34 = uStack_38 + 0x10;
        iVar3 = 0;
      }
      else {
        iVar9 = *(int *)(*(int *)(param_1 + 0x20c) + 0xc);
        iVar3 = *(int *)(param_1 + 0x200);
        uVar12 = *(uint *)(iVar9 + 0x88);
        if ((uVar12 & 1) == 0) {
          return 0xffffffa1;
        }
        uStack_4c = *(uint *)(param_1 + 0x204);
        uStack_38 = (uint)*(ushort *)(iVar9 + 0x156) + (uint)*(ushort *)(iVar9 + 0x15a) & 0xfffffff0
        ;
        iStack_34 = uStack_38 + 0x10;
        if (iVar3 == 0) {
          iStack_50 = 0x14;
        }
        else {
          iStack_50 = *(byte *)(iVar3 + 8) + 0x14;
        }
      }
      uVar10 = uStack_4c - iStack_50;
      bVar2 = *(byte *)(param_1 + 0x1e3);
      bVar14 = 4 < bVar2;
      bVar13 = bVar2 != 5;
      if (bVar13) {
        bVar14 = bVar2 != 0;
      }
      uStack_48 = (uVar10 & 0xfffffff8) + iStack_50;
      uVar5 = uVar10;
      if (!bVar14 || (!bVar13 || bVar2 == 1)) {
        uVar5 = 0xff00 - iStack_50;
      }
      if (!bVar14 || (!bVar13 || bVar2 == 1)) {
        uVar5 = uVar5 + 0xff;
      }
      uVar6 = *(int *)(param_1 + 0x208) + param_5;
      if (uVar5 < uVar6) {
        if (iVar3 != 0) {
          uStack_4c = uStack_4c - *(byte *)(iVar3 + 8);
        }
        auStack_58[0] = uStack_4c;
        ip_local_error(param_1,0x5a,*(undefined4 *)(param_2 + 0x24),*(undefined2 *)(param_1 + 0xc));
        return 0xffffffa6;
      }
      piVar7 = *(int **)(param_1 + 0xd8);
      if (piVar7 == (int *)0x0 || (int *)iStack_3c == piVar7) {
        return 0xffffffea;
      }
      if ((((uStack_4c < piVar7[0x15] + param_5) && (*(int *)(param_1 + 0xdc) == 1)) &&
          (*(char *)(param_1 + 0xe1) == '\x11')) &&
         ((uVar12 & 0x20000) != 0 || (piVar7 == (int *)0x0 || (int *)iStack_3c == piVar7))) {
        if ((*(byte *)((int)piVar7 + 0x65) & 3) != 3) {
          return 0xffffffa1;
        }
        *(short *)(piVar7[0x28] + 2) = (short)uVar10;
        *(undefined2 *)(piVar7[0x28] + 6) = 2;
        uVar6 = *(int *)(param_1 + 0x208) + param_5;
      }
      *(uint *)(param_1 + 0x208) = uVar6;
      if (param_5 != 0) {
        piVar11 = (int *)(param_1 + 200);
        piStack_30 = (int *)&DAT_c08424f8;
        piStack_2c = &DAT_c0803a80;
        do {
          while( true ) {
            uVar12 = param_5;
            if (*(short *)(piVar7[0x28] + 2) == 0) {
              uVar12 = uStack_4c - piVar7[0x15];
              if (uVar12 < param_5) {
                uVar12 = uStack_48 - piVar7[0x15];
              }
            }
            if (0 < (int)uVar12) break;
            iVar3 = piVar7[0x15] - uStack_48;
            piVar4 = (int *)sock_wmalloc(param_1,uStack_38 + 0x1f + iStack_50 + iVar3,1,
                                         *(undefined4 *)(param_1 + 0xe8));
            if (piVar4 == (int *)0x0) {
              uVar8 = 0xffffff97;
LAB_c0657036:
              *(uint *)(param_1 + 0x208) = *(int *)(param_1 + 0x208) - param_5;
              *(int *)(((uint)auStack_58 & 0xffffe000) + 4) =
                   *(int *)(((uint)auStack_58 & 0xffffe000) + 4) + 0x200;
              bVar14 = 0xfffffffe < _DAT_00000070;
              _DAT_00000070 = _DAT_00000070 + 1;
              _DAT_00000074 = _DAT_00000074 + (uint)bVar14;
              __local_bh_enable_ip(0xc0657036,0x200);
              return uVar8;
            }
            iStack_40 = piVar4[0x2a];
            *(byte *)((int)piVar4 + 0x65) = *(byte *)((int)piVar4 + 0x65) & 0xfc;
            piVar4[0x1b] = 0;
            iStack_44 = iStack_34;
            piVar4[0x2a] = iStack_40 + iStack_34;
            piVar4[0x27] = piVar4[0x27] + iStack_34;
            skb_put(piVar4,iStack_50 + iVar3);
            uVar12 = uStack_48;
            uVar10 = piVar4[0x2a] - piVar4[0x29];
            *(short *)(piVar4 + 0x26) = (short)uVar10;
            uVar10 = (uVar10 & 0xffff) + iStack_50;
            *(short *)((int)piVar4 + 0x96) = (short)uVar10;
            if (iVar3 != 0) {
              auStack_58[0] = 0;
              uVar10 = skb_copy_and_csum_bits
                                 (piVar7,uStack_48,piVar4[0x29] + (uVar10 & 0xffff),iVar3);
              piVar4[0x1b] = uVar10;
              piVar7[0x1b] = piVar7[0x1b] + ~uVar10 + (uint)CARRY4(piVar7[0x1b],~uVar10);
              if (uVar12 < (uint)piVar7[0x15]) {
                if (piVar7[0x16] == 0) {
                  piVar7[0x15] = uStack_48;
                  piVar7[0x27] = piVar7[0x2a] + uStack_48;
                }
                else {
                  iVar3 = ___pskb_trim(piVar7,uStack_48);
                  if (iVar3 != 0) {
                    /* WARNING: Does not return */
                    pcVar1 = (code *)software_udf(2,0xc065709e);
                    (*pcVar1)();
                  }
                }
              }
            }
            piVar7 = *(int **)(param_1 + 0xd8);
            *piVar4 = iStack_3c;
            piVar4[1] = (int)piVar7;
            *piVar7 = (int)piVar4;
            *(int **)(param_1 + 0xd8) = piVar4;
            *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
            piVar7 = piVar4;
          }
          if (param_5 <= uVar12) {
            uVar12 = param_5;
          }
          iVar3 = skb_append_pagefrags(piVar7,param_3,param_4,uVar12);
          if (iVar3 != 0) {
            uVar8 = 0xffffffa6;
            goto LAB_c0657036;
          }
          if ((*(byte *)((int)piVar7 + 0x65) & 3) == 0) {
            uVar10 = csum_partial((*piStack_2c + (param_3 - *piStack_30 >> 5)) * 0x1000 + 0x7f000000
                                  + param_4,uVar12);
            iVar3 = piVar7[0x15];
            if (iVar3 << 0x1f < 0) {
              uVar10 = uVar10 >> 8 | uVar10 << 0x18;
            }
            piVar7[0x1b] = piVar7[0x1b] + uVar10 + (uint)CARRY4(piVar7[0x1b],uVar10);
          }
          else {
            iVar3 = piVar7[0x15];
          }
          HintPreloadData(piVar11);
          piVar7[0x15] = iVar3 + uVar12;
          piVar7[0x16] = piVar7[0x16] + uVar12;
          piVar7[0x2b] = piVar7[0x2b] + uVar12;
          do {
            ExclusiveAccess(piVar11);
            bVar14 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar14);
          *piVar11 = *piVar11 + uVar12;
          param_5 = param_5 - uVar12;
          param_4 = param_4 + uVar12;
        } while (param_5 != 0);
      }
    }
    uVar8 = 0;
  }
  return uVar8;
}
