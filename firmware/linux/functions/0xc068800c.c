// 功能：遍历协议哈希表并dump匹配socket：按字节码过滤，spinlock保护下取桶中socket，调用inet_sk_diag_fill/sk_diag_fill写入消息。
// 名称：inet_diag_dump_icsk
// 地址：0xc068800c
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_diag_dump_icsk(int *param_1,undefined4 param_2,uint *param_3,byte *param_4,
                        undefined4 param_5)

{
  int iVar1;
  byte bVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int *piStack_48;
  uint *puStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint uStack_30;
  uint uStack_2c;

  uVar7 = *(uint *)(param_4 + 4);
  piStack_48 = param_1;
  uStack_3c = param_2;
  iStack_40 = netlink_net_capable(*param_3,0xc);
  puStack_44 = (uint *)param_3[0xb];
  iVar5 = param_3[0xc];
  if ((uVar7 & 8) != 0) {
    uVar7 = uVar7 | 0x1000;
  }
  if (param_3[10] == 0) {
    if (((uVar7 & 0x400) != 0) && ((int)puStack_44 < 0x20)) {
      puStack_34 = (uint *)(piStack_48 + (int)puStack_44 + 6);
      uStack_30 = (uint)&uStack_60 & 0xffffe000;
      uStack_2c = uVar7;
      while( true ) {
        *(int *)(uStack_30 + 4) = *(int *)(uStack_30 + 4) + 0x200;
        puStack_34 = puStack_34 + 1;
        puVar3 = (uint *)*puStack_34;
        if (((uint)puVar3 & 1) == 0) {
          iVar6 = 0;
          do {
            if (iVar5 <= iVar6) {
              if ((((*param_4 == 0) || ((ushort)puVar3[-0x11] == (ushort)*param_4)) &&
                  ((short)puVar3[0x60] == *(short *)(param_4 + 8) || *(short *)(param_4 + 8) == 0))
                 && ((*(short *)(param_4 + 10) == 0 && ((int)param_3[0xd] < 1)))) {
                puStack_38 = puVar3 + -0x15;
                iVar1 = inet_diag_bc_sk(param_5);
                if (iVar1 != 0) {
                  iStack_50 = param_3[1];
                  iStack_54 = 2;
                  iStack_4c = iStack_40;
                  uStack_58 = *(undefined4 *)(iStack_50 + 8);
                  uStack_5c = *(undefined4 *)(*param_3 + 0x24);
                  uStack_60 = *(undefined4 *)
                               (*(int *)(*(int *)(*(int *)(*(int *)(*param_3 + 0x30) + 0x184) + 0x10
                                                 ) + 0x4c) + 0x68);
                  iVar1 = inet_sk_diag_fill(puStack_38,puStack_38,uStack_3c,param_4);
                  puVar4 = puStack_44;
                  if (iVar1 < 0) {
                    __local_bh_enable_ip(0xc0688126,0x200);
                    param_3[0xb] = (uint)puVar4;
                    param_3[0xc] = iVar6;
                    return;
                  }
                }
              }
              param_3[0xd] = 0;
              param_3[0xe] = 0;
            }
            puVar3 = (uint *)*puVar3;
            iVar6 = iVar6 + 1;
          } while (-1 < (int)puVar3 << 0x1f);
        }
        puVar3 = (uint *)((int)puStack_44 + 1);
        puStack_44 = puVar3;
        __local_bh_enable_ip(0xc068827e,0x200);
        param_3[0xd] = 0;
        param_3[0xe] = 0;
        if (puVar3 == (uint *)0x20) break;
        iVar5 = 0;
      }
      uVar7 = uStack_2c;
    }
    puStack_44 = (uint *)0x0;
    iVar5 = 0;
    param_3[10] = 1;
  }
  if ((uVar7 & 0xfffffbff) == 0) {
    return;
  }
  puVar3 = (uint *)piStack_48[2];
  if (puVar3 < puStack_44) {
  }
  else {
    uStack_30 = (uint)&uStack_60 & 0xffffe000;
    puVar4 = puStack_44;
    iVar6 = iVar5;
    puStack_34 = param_3;
    do {
      while (iVar5 = *piStack_48, (*(uint *)(iVar5 + (int)puVar4 * 4) & 1) != 0) {
        iVar5 = 0;
        puVar4 = (uint *)((int)puVar4 + 1);
        if (puVar3 < puVar4) goto LAB_c068826e;
      }
      if ((int)puStack_44 < (int)puVar4) {
        iVar6 = 0;
      }
      *(int *)(uStack_30 + 4) = *(int *)(uStack_30 + 4) + 0x200;
      puVar3 = *(uint **)(iVar5 + (int)puVar4 * 4);
      if (((uint)puVar3 & 1) == 0) {
        iVar5 = 0;
        puStack_38 = puVar4;
        do {
          if (iVar6 <= iVar5) {
            if (*(char *)((int)puVar3 - 0x42) == '\x06') {
              bVar2 = (byte)puVar3[8];
            }
            else {
              bVar2 = *(byte *)((int)puVar3 - 0x42);
            }
            if (((((1 << (uint)bVar2 & uVar7) != 0) &&
                 ((*param_4 == 0 || ((ushort)puVar3[-0x11] == (ushort)*param_4)))) &&
                (*(ushort *)(param_4 + 8) ==
                 (ushort)(*(ushort *)((int)puVar3 - 0x46) << 8 |
                         *(ushort *)((int)puVar3 - 0x46) >> 8) || *(ushort *)(param_4 + 8) == 0)) &&
               ((short)puVar3[-0x12] == *(short *)(param_4 + 10) || *(short *)(param_4 + 10) == 0))
            {
              iVar1 = inet_diag_bc_sk(param_5,puVar3 + -0x15);
              if (iVar1 != 0) {
                iStack_54 = puStack_34[1];
                iStack_50 = iStack_40;
                uStack_58 = 2;
                uStack_5c = *(undefined4 *)(iStack_54 + 8);
                uStack_60 = *(undefined4 *)(*puStack_34 + 0x24);
                iVar1 = sk_diag_fill(puVar3 + -0x15,uStack_3c,param_4,
                                     *(undefined4 *)
                                      (*(int *)(*(int *)(*(int *)(*(int *)(*puStack_34 + 0x30) +
                                                                 0x184) + 0x10) + 0x4c) + 0x68));
                param_3 = puStack_34;
                puVar4 = puStack_38;
                if (iVar1 < 0) {
                  __local_bh_enable_ip(0xc06882a2,0x200);
                  puStack_44 = puVar4;
                  goto LAB_c0688272;
                }
              }
            }
          }
          puVar3 = (uint *)*puVar3;
          iVar5 = iVar5 + 1;
        } while (-1 < (int)puVar3 << 0x1f);
        puVar4 = puStack_38;
      }
      else {
        iVar5 = 0;
      }
      __local_bh_enable_ip(0xc0688256,0x200);
      puVar4 = (uint *)((int)puVar4 + 1);
      _cond_resched();
      puVar3 = (uint *)piStack_48[2];
    } while (puVar4 <= puVar3);
LAB_c068826e:
    puStack_44 = puVar4;
    param_3 = puStack_34;
  }
LAB_c0688272:
  param_3[0xb] = (uint)puStack_44;
  param_3[0xc] = iVar5;
  return;
}
