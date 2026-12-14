// 功能：处理 BOOTP/DHCP 服务器应答：校验 UDP 校验和及以太/IP/UDP/BOOTP 头，匹配事务 ID 与 magic cookie，解析子网掩码、网关、DNS、主机名、域名、厂商类别、MTU、广播地址、客户端 ID 和 DHCP 消息类型等选项并保存，置应答标志。
// 名称：ic_bootp_recv
// 地址：0xc07f0430
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ic_bootp_recv(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint *puVar10;
  uint uVar11;
  byte *pbVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  bool bVar20;
  bool bVar21;
  undefined4 uStack_28;

  uStack_28 = param_4;
  if ((*(byte *)(param_1 + 100) & 7) != 3) {
    if (*(int *)(param_1 + 0xb0) == 1) {
      if (param_1 == 0) {
        return 1;
      }
    }
    else {
      iVar3 = skb_clone(param_1,0x2080020);
      if (iVar3 == 0) {
        kfree_skb(param_1);
        return 1;
      }
      consume_skb();
      param_1 = iVar3;
    }
    uVar5 = *(uint *)(param_1 + 0x54);
    if (((0x1b < uVar5 - *(int *)(param_1 + 0x58)) ||
        ((0x1b < uVar5 &&
         (iVar3 = __pskb_pull_tail(param_1,(*(int *)(param_1 + 0x58) + 0x1c) - uVar5), iVar3 != 0)))
        ) && ((puVar10 = (uint *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98)),
              *(char *)(*(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98)) == 'E' &&
              (*(char *)((int)puVar10 + 9) == '\x11')))) {
      if ((*(ushort *)((int)puVar10 + 6) & 0xff3f) == 0) {
        if (((*(ushort *)((int)puVar10 + 2) & 0xff) << 8 |
            (uint)(*(ushort *)((int)puVar10 + 2) >> 8)) <= *(uint *)(param_1 + 0x54)) {
          uVar5 = *puVar10;
          uVar14 = puVar10[1];
          uVar11 = 0;
          uVar6 = uVar5 + uVar14;
          uVar15 = puVar10[2];
          uVar7 = uVar6 + uVar15 + (uint)CARRY4(uVar5,uVar14);
          uVar16 = puVar10[3];
          puVar4 = puVar10 + 4;
          bVar20 = CARRY4(uVar6,uVar15) || CARRY4(uVar6 + uVar15,(uint)CARRY4(uVar5,uVar14));
          while( true ) {
            bVar21 = CARRY4(uVar7,uVar16) || CARRY4(uVar7 + uVar16,(uint)bVar20);
            uVar7 = uVar7 + uVar16 + (uint)bVar20;
            uVar16 = *puVar4;
            if ((uVar11 & 0xf) == 0) break;
            uVar11 = uVar11 - 1;
            puVar4 = puVar4 + 1;
            bVar20 = bVar21;
          }
          uVar5 = uVar7 + uVar16 + (uint)bVar21 +
                  (uint)(CARRY4(uVar7,uVar16) || CARRY4(uVar7 + uVar16,(uint)bVar21));
          if (((((~(uVar5 + (uVar5 >> 0x10 | uVar5 * 0x10000)) >> 0x10 == 0) &&
                (puVar10[5] == 0x44004300)) &&
               (uVar5 = ((ushort)puVar10[6] & 0xff) << 8 | (uint)(ushort)((ushort)puVar10[6] >> 8),
               uVar5 + 0x14 <=
               ((*(ushort *)((int)puVar10 + 2) & 0xff) << 8 |
               (uint)(*(ushort *)((int)puVar10 + 2) >> 8)))) && (iVar3 = uVar5 - 0xf4, -1 < iVar3))
             && ((*(uint *)(param_1 + 0x54) <= *(uint *)(param_1 + 0x54) - *(int *)(param_1 + 0x58)
                 || (iVar17 = __pskb_pull_tail(param_1), iVar17 != 0)))) {
            if (DAT_c07fc538 == 0) {
              for (puVar19 = DAT_c07fc53c; puVar19 != (undefined4 *)0x0;
                  puVar19 = (undefined4 *)*puVar19) {
                if (puVar19[1] == param_2) {
                  iVar17 = *(int *)(param_1 + 0xa4) + (uint)*(ushort *)(param_1 + 0x98);
                  if ((*(char *)(iVar17 + 0x1c) == '\x02') &&
                     (*(int *)(iVar17 + 0x20) == puVar19[3])) {
                    if ((iVar3 < 4) ||
                       (iVar3 = memcmp((void *)(iVar17 + 0x108),&DAT_c06fac30,4), iVar3 != 0))
                    goto LAB_c07f05be;
                    pbVar18 = (byte *)(iVar17 + ((*(ushort *)(iVar17 + 2) & 0xff) << 8 |
                                                (uint)(*(ushort *)(iVar17 + 2) >> 8)));
                    if ((DAT_c07fc544 & 0x100) == 0) goto LAB_c07f06a8;
                    iVar3 = -1;
                    uVar5 = 0;
                    pbVar12 = (byte *)(iVar17 + 0x10c);
                    goto LAB_c07f0616;
                  }
                  iVar3 = net_ratelimit();
                  if (iVar3 != 0) {
                    printk(&DAT_c0789490,puVar19[1],*(undefined1 *)(iVar17 + 0x1c),
                           *(undefined4 *)(iVar17 + 0x20));
                  }
                  break;
                }
              }
            }
          }
        }
      }
      else {
        iVar3 = net_ratelimit();
        if (iVar3 != 0) {
          printk(&DAT_c0789464);
        }
      }
    }
  }
  goto LAB_c07f05b0;
LAB_c07f0616:
  pbVar9 = pbVar12;
  if (pbVar9 < pbVar18) {
    bVar1 = *pbVar9;
    if (bVar1 == 0xff) goto LAB_c07f0654;
    pbVar12 = pbVar9 + 1;
    if (bVar1 != 0) {
      uVar6 = (uint)pbVar9[1];
      pbVar12 = pbVar9 + 1 + uVar6 + 1;
      if (pbVar18 <= pbVar12) goto LAB_c07f0654;
      if (bVar1 == 0x35) {
        if (uVar6 != 0) {
          uVar5 = (uint)pbVar9[2];
        }
      }
      else if ((bVar1 == 0x36) && (3 < uVar6)) {
        iVar3 = *(int *)(pbVar9 + 2);
      }
    }
    goto LAB_c07f0616;
  }
LAB_c07f0654:
  if (uVar5 == 2) {
    if (DAT_c0831c58 != -1) goto LAB_c07f05b0;
    DAT_c0831c58 = *(int *)(iVar17 + 0x2c);
    DAT_c0831c54 = iVar3;
    if ((iVar3 != -1) && (iVar3 != *(int *)(iVar17 + 0x30))) {
      *(int *)(iVar17 + 0x30) = iVar3;
    }
  }
  else {
    if (uVar5 != 5) {
      DAT_c0831c54 = -1;
      DAT_c0831c58 = -1;
      goto LAB_c07f05b0;
    }
    iVar3 = memcmp(*(void **)(param_2 + 0x1d8),(void *)(iVar17 + 0x38),
                   (uint)*(byte *)(param_2 + 0x17f));
    if (iVar3 != 0) goto LAB_c07f05b0;
  }
  DAT_c07fc548 = uVar5;
LAB_c07f06a8:
  pbVar12 = (byte *)(iVar17 + 0x10c);
  while (pbVar9 = pbVar12, pbVar9 < pbVar18) {
    bVar1 = *pbVar9;
    if (bVar1 == 0xff) break;
    pbVar12 = pbVar9 + 1;
    if (bVar1 != 0) {
      uVar5 = (uint)pbVar9[1];
      pbVar12 = pbVar9 + 1 + uVar5 + 1;
      if (pbVar12 < pbVar18) {
        if (bVar1 == 0x28) {
          ic_bootp_string(*(int *)(*(int *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x334)
                                  + 4) + 0x149,pbVar9 + 2,uVar5,0x40);
        }
        else if (bVar1 < 0x29) {
          if (bVar1 < 0x12) {
            switch(bVar1) {
            case 1:
              if (DAT_c0831c64 == -1) {
                DAT_c0831c64 = *(int *)(pbVar9 + 2);
              }
              break;
            case 3:
              if (DAT_c0831c60 == -1) {
                DAT_c0831c60 = *(int *)(pbVar9 + 2);
              }
              break;
            case 6:
              if (uVar5 < 0x10) {
                uVar5 = (uint)(pbVar9[1] >> 2);
              }
              else {
                uVar5 = 3;
              }
              iVar3 = 0;
              pbVar9 = pbVar9 + 2;
              piVar2 = (int *)&DAT_c084e034;
              while (piVar13 = piVar2, pbVar8 = pbVar9, iVar3 < (int)uVar5) {
                iVar3 = iVar3 + 1;
                pbVar9 = pbVar8 + 4;
                piVar2 = piVar13 + 1;
                if (*piVar13 == -1) {
                  *piVar13 = *(int *)pbVar8;
                }
              }
              break;
            case 0xc:
              ic_bootp_string(*(int *)(*(int *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) +
                                               0x334) + 4) + 0x45,pbVar9 + 2,uVar5,0x40);
              DAT_c07fc54c = 1;
              break;
            case 0xf:
              ic_bootp_string(&DAT_c084dff4,pbVar9 + 2,uVar5,0x40);
              break;
            case 0x11:
              if (DAT_c084e040 == '\0') {
                ic_bootp_string(&DAT_c084e040,pbVar9 + 2,uVar5,0x100);
              }
            }
          }
          else if (bVar1 == 0x1a) {
            DAT_c07fc550 = (*(ushort *)(pbVar9 + 2) & 0xff) << 8 |
                           (uint)(*(ushort *)(pbVar9 + 2) >> 8);
          }
        }
      }
    }
  }
LAB_c07f05be:
  DAT_c0831c58 = *(int *)(iVar17 + 0x2c);
  DAT_c0831c5c = *(undefined4 *)(iVar17 + 0xc);
  DAT_c0831c54 = *(int *)(iVar17 + 0x30);
  if ((DAT_c0831c60 == -1) && (*(int *)(iVar17 + 0x34) != 0)) {
    DAT_c0831c60 = *(int *)(iVar17 + 0x34);
  }
  if (_DAT_c084e034 == -1) {
    _DAT_c084e034 = DAT_c0831c54;
  }
  DAT_c07fc538 = 1;
  DAT_c07fc540 = puVar19;
LAB_c07f05b0:
  kfree_skb(param_1);
  return 0;
}
