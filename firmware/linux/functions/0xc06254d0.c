// 功能：协议栈收包主路径：处理 skb 克隆/共享与非线性的 UBUF 复制，解封 VLAN 与检查协议类型，依次经过设备 rx_handler、ptype_all/ptype_base 协议包处理器和 VLAN 重注入完成分发，维护时间戳与统计并在无人接收时 kfree_skb。
// 名称：__netif_receive_skb_core
// 地址：0xc06254d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __netif_receive_skb_core(int param_1,int param_2)

{
  ushort *puVar1;
  bool bVar2;
  bool bVar3;
  short sVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  ushort *puVar14;
  undefined4 uVar15;
  ushort *puVar16;
  ushort uVar17;
  code *pcVar18;
  int *piVar19;
  int iVar20;
  int aiStack_54 [12];

  iVar20 = *(int *)(param_1 + 0x14);
  sVar4 = (short)*(undefined4 *)(param_1 + 0xa8) - (short)*(undefined4 *)(param_1 + 0xa4);
  uVar15 = 1;
  *(short *)(param_1 + 0x98) = sVar4;
  if (*(short *)(param_1 + 0x96) == -1) {
    *(short *)(param_1 + 0x96) = sVar4;
  }
  *(short *)(param_1 + 0x5c) = sVar4 - *(short *)(param_1 + 0x9a);
  iVar8 = iVar20;
  aiStack_54[0] = param_1;
  do {
    *(undefined4 *)(aiStack_54[0] + 0x74) = *(undefined4 *)(iVar8 + 0xc0);
    DAT_c08345d4 = DAT_c08345d4 + 1;
    if ((*(short *)(aiStack_54[0] + 0x94) == -0x5778 || *(short *)(aiStack_54[0] + 0x94) == 0x81) &&
       (aiStack_54[0] = skb_vlan_untag(aiStack_54[0]), aiStack_54[0] == 0)) {
      return uVar15;
    }
    uVar17 = *(ushort *)(aiStack_54[0] + 0x6a);
    puVar14 = (ushort *)(uVar17 & 0x100);
    iVar8 = aiStack_54[0];
    if ((uVar17 & 0x100) == 0) {
      if (param_2 == 0) {
        if ((undefined4 **)DAT_c0800e8c == &DAT_c0800e8c) {
          puVar14 = (ushort *)0x0;
        }
        else {
          puVar6 = (undefined4 *)*DAT_c0800e8c;
          puVar12 = DAT_c0800e8c;
          while( true ) {
            puVar5 = puVar6;
            puVar14 = (ushort *)(puVar12 + -5);
            if ((undefined4 **)puVar5 == &DAT_c0800e8c) break;
            if (puVar14 == (ushort *)0x0) {
LAB_c06258ae:
            }
            else {
              if ((-1 < (int)((uint)*(byte *)(*(int *)(iVar8 + 0xa0) + 1) << 0x1c)) ||
                 (iVar10 = skb_copy_ubufs(iVar8,0x2080020), iVar10 == 0)) {
                piVar11 = (int *)(iVar8 + 0xb0);
                HintPreloadData(piVar11);
                do {
                  ExclusiveAccess(piVar11);
                  bVar2 = (bool)hasExclusiveAccess(piVar11);
                } while (!bVar2);
                *piVar11 = *piVar11 + 1;
                uVar15 = (*(code *)puVar12[-3])(iVar8,*(undefined4 *)(iVar8 + 0x14),puVar14,iVar20);
                iVar8 = aiStack_54[0];
                goto LAB_c06258ae;
              }
              uVar15 = 0xfffffff4;
              iVar8 = aiStack_54[0];
            }
            puVar6 = (undefined4 *)*puVar5;
            puVar12 = puVar5;
          }
        }
        piVar11 = (int *)(*(int *)(iVar8 + 0x14) + 0x54);
        piVar19 = (int *)*piVar11;
        if (piVar19 != piVar11) {
          puVar16 = puVar14;
          while( true ) {
            puVar14 = (ushort *)(piVar19 + -5);
            if (puVar16 != (ushort *)0x0) {
              if (((int)((uint)*(byte *)(*(int *)(iVar8 + 0xa0) + 1) << 0x1c) < 0) &&
                 (iVar10 = skb_copy_ubufs(iVar8,0x2080020), iVar10 != 0)) {
                uVar15 = 0xfffffff4;
              }
              else {
                piVar11 = (int *)(iVar8 + 0xb0);
                HintPreloadData(piVar11);
                do {
                  ExclusiveAccess(piVar11);
                  bVar2 = (bool)hasExclusiveAccess(piVar11);
                } while (!bVar2);
                *piVar11 = *piVar11 + 1;
                uVar15 = (**(code **)(puVar16 + 4))
                                   (iVar8,*(undefined4 *)(iVar8 + 0x14),puVar16,iVar20);
              }
            }
            piVar19 = (int *)*piVar19;
            iVar8 = aiStack_54[0];
            if (piVar19 == (int *)(*(int *)(aiStack_54[0] + 0x14) + 0x54)) break;
            puVar16 = puVar14;
          }
        }
      }
      *(undefined2 *)(iVar8 + 0x6a) = 0;
    }
    else {
      *(ushort *)(aiStack_54[0] + 0x6a) = uVar17 & 0xfeff;
      puVar14 = (ushort *)0x0;
    }
    if ((param_2 != 0) && (uVar17 = *(ushort *)(iVar8 + 0x94), uVar17 != 0x608)) {
      if (uVar17 < 0x609) {
        if ((uVar17 != 8) && (uVar17 != 0x81)) goto LAB_c0625592;
      }
      else if ((uVar17 != 0xa888) && (uVar17 != 0xdd86)) goto LAB_c0625592;
    }
    if ((int)((uint)*(ushort *)(iVar8 + 0x7e) << 0x13) < 0) {
      if (puVar14 != (ushort *)0x0) {
        if (((int)((uint)*(byte *)(*(int *)(iVar8 + 0xa0) + 1) << 0x1c) < 0) &&
           (iVar10 = skb_copy_ubufs(iVar8,0x2080020), iVar10 != 0)) {
          uVar15 = 0xfffffff4;
          iVar8 = aiStack_54[0];
        }
        else {
          piVar11 = (int *)(iVar8 + 0xb0);
          HintPreloadData(piVar11);
          do {
            ExclusiveAccess(piVar11);
            bVar2 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar2);
          *piVar11 = *piVar11 + 1;
          uVar15 = (**(code **)(puVar14 + 4))(iVar8,*(undefined4 *)(iVar8 + 0x14),puVar14,iVar20);
          iVar8 = aiStack_54[0];
        }
      }
      if (iVar8 == 0) {
        return uVar15;
      }
      pcVar18 = *(code **)(*(int *)(iVar8 + 0x14) + 0x1ec);
      if (pcVar18 != (code *)0x0) goto LAB_c0625616;
      uVar13 = (uint)*(ushort *)(iVar8 + 0x7e);
      puVar14 = (ushort *)(uVar13 & 0x1000);
      if ((*(ushort *)(iVar8 + 0x7e) & 0x1000) == 0) goto LAB_c0625680;
LAB_c0625986:
      if ((uVar13 & 0xfff) == 0) {
        *(undefined2 *)(iVar8 + 0x7e) = 0;
        puVar14 = (ushort *)0x0;
        goto LAB_c0625680;
      }
      puVar14 = (ushort *)0x0;
      uVar17 = *(ushort *)(iVar8 + 0x94);
      *(undefined2 *)(iVar8 + 0x7e) = 0;
      *(byte *)(iVar8 + 100) = *(byte *)(iVar8 + 100) & 0xf8 | 3;
LAB_c0625684:
      uVar13 = uVar17 >> 8 & 0xf;
      puVar12 = (undefined4 *)(&DAT_c0800e94)[uVar13 * 2];
      if (&DAT_c0800e94 + uVar13 * 2 == puVar12) goto LAB_c0625700;
      piVar11 = (int *)(iVar8 + 0xb0);
      break;
    }
    iVar10 = *(int *)(iVar8 + 0x14);
    pcVar18 = *(code **)(iVar10 + 0x1ec);
    if (pcVar18 == (code *)0x0) {
LAB_c0625680:
      uVar17 = *(ushort *)(iVar8 + 0x94);
      goto LAB_c0625684;
    }
    if (puVar14 != (ushort *)0x0) {
      if ((int)((uint)*(byte *)(*(int *)(iVar8 + 0xa0) + 1) << 0x1c) < 0) {
        uVar15 = 0xfffffff4;
        iVar10 = skb_copy_ubufs(iVar8,0x2080020);
        if (iVar10 != 0) goto LAB_c0625616;
        iVar10 = *(int *)(iVar8 + 0x14);
      }
      piVar11 = (int *)(iVar8 + 0xb0);
      HintPreloadData(piVar11);
      do {
        ExclusiveAccess(piVar11);
        bVar2 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar2);
      *piVar11 = *piVar11 + 1;
      uVar15 = (**(code **)(puVar14 + 4))(iVar8,iVar10,puVar14,iVar20);
    }
LAB_c0625616:
    uVar7 = (*pcVar18)(aiStack_54);
    switch(uVar7) {
    case 0:
      return 0;
    case 1:
      iVar8 = *(int *)(aiStack_54[0] + 0x14);
      break;
    case 2:
      uVar17 = *(ushort *)(aiStack_54[0] + 0x7e);
      puVar14 = (ushort *)(uVar17 & 0x1000);
      if ((uVar17 & 0x1000) != 0) {
        puVar14 = (ushort *)(uVar17 & 0xfff);
        if ((uVar17 & 0xfff) != 0) {
          puVar14 = (ushort *)0x0;
          uVar17 = *(ushort *)(aiStack_54[0] + 0x94);
          *(undefined2 *)(aiStack_54[0] + 0x7e) = 0;
          *(byte *)(aiStack_54[0] + 100) = *(byte *)(aiStack_54[0] + 100) & 0xf8 | 3;
          bVar2 = true;
          goto LAB_c0625706;
        }
        *(short *)(aiStack_54[0] + 0x7e) = (short)puVar14;
      }
      uVar17 = *(ushort *)(aiStack_54[0] + 0x94);
      bVar2 = true;
      goto LAB_c0625706;
    case 3:
      uVar13 = (uint)*(ushort *)(aiStack_54[0] + 0x7e);
      puVar14 = (ushort *)(uVar13 & 0x1000);
      iVar8 = aiStack_54[0];
      if ((*(ushort *)(aiStack_54[0] + 0x7e) & 0x1000) != 0) goto LAB_c0625986;
      goto LAB_c0625680;
    default:
                    /* WARNING: Does not return */
      pcVar18 = (code *)software_udf(2,0xc0625c5e);
      (*pcVar18)();
    }
  } while( true );
  do {
    puVar16 = (ushort *)(puVar12 + -5);
    if (*puVar16 == uVar17) {
      if ((puVar14 != (ushort *)0x0) &&
         ((-1 < (int)((uint)*(byte *)(*(int *)(iVar8 + 0xa0) + 1) << 0x1c) ||
          (iVar10 = skb_copy_ubufs(iVar8,0x2080020), iVar10 == 0)))) {
        HintPreloadData(piVar11);
        do {
          ExclusiveAccess(piVar11);
          bVar2 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar2);
        *piVar11 = *piVar11 + 1;
        (**(code **)(puVar14 + 4))(iVar8,*(undefined4 *)(iVar8 + 0x14),puVar14,iVar20);
        puVar14 = puVar16;
        goto LAB_c06256e0;
      }
      puVar12 = *(undefined4 **)(puVar16 + 10);
      puVar14 = puVar16;
    }
    else {
LAB_c06256e0:
      puVar12 = *(undefined4 **)(puVar16 + 10);
    }
  } while (&DAT_c0800e94 + uVar13 * 2 != puVar12);
LAB_c0625700:
  bVar2 = false;
LAB_c0625706:
  iVar8 = aiStack_54[0];
  iVar10 = iVar20 + 0x5c;
  if (iVar10 != *(int *)(iVar20 + 0x5c)) {
    piVar11 = (int *)(aiStack_54[0] + 0xb0);
    puVar16 = (ushort *)(*(int *)(iVar20 + 0x5c) + -0x14);
LAB_c0625764:
    do {
      if (*puVar16 == uVar17) {
        if ((puVar14 == (ushort *)0x0) ||
           (((int)((uint)*(byte *)(*(int *)(iVar8 + 0xa0) + 1) << 0x1c) < 0 &&
            (iVar9 = skb_copy_ubufs(iVar8,0x2080020), iVar9 != 0)))) {
          puVar1 = puVar16 + 10;
          puVar14 = puVar16;
          puVar16 = (ushort *)(*(int *)puVar1 + -0x14);
          if (iVar10 == *(int *)puVar1) break;
          goto LAB_c0625764;
        }
        HintPreloadData(piVar11);
        do {
          ExclusiveAccess(piVar11);
          bVar3 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar3);
        *piVar11 = *piVar11 + 1;
        (**(code **)(puVar14 + 4))(iVar8,*(undefined4 *)(iVar8 + 0x14),puVar14,iVar20);
        puVar14 = puVar16;
      }
      puVar1 = puVar16 + 10;
      puVar16 = (ushort *)(*(int *)puVar1 + -0x14);
    } while (iVar10 != *(int *)puVar1);
  }
  iVar8 = aiStack_54[0];
  iVar10 = *(int *)(aiStack_54[0] + 0x14);
  if (iVar10 != iVar20) {
    piVar11 = *(int **)(iVar10 + 0x5c);
    if ((int *)(iVar10 + 0x5c) != piVar11) {
      piVar19 = (int *)(aiStack_54[0] + 0xb0);
      do {
        puVar16 = (ushort *)(piVar11 + -5);
        if (*puVar16 == uVar17) {
          if (puVar14 == (ushort *)0x0) {
            puVar14 = puVar16;
          }
          else if (((int)((uint)*(byte *)(*(int *)(iVar8 + 0xa0) + 1) << 0x1c) < 0) &&
                  (iVar9 = skb_copy_ubufs(iVar8,0x2080020), iVar9 != 0)) {
            puVar14 = puVar16;
          }
          else {
            HintPreloadData(piVar19);
            do {
              ExclusiveAccess(piVar19);
              bVar3 = (bool)hasExclusiveAccess(piVar19);
            } while (!bVar3);
            *piVar19 = *piVar19 + 1;
            (**(code **)(puVar14 + 4))(iVar8,*(undefined4 *)(iVar8 + 0x14),puVar14,iVar20);
            puVar14 = puVar16;
          }
        }
        piVar11 = (int *)*piVar11;
      } while ((int *)(iVar10 + 0x5c) != piVar11);
    }
  }
  if ((puVar14 != (ushort *)0x0) &&
     ((-1 < (int)((uint)*(byte *)(*(int *)(aiStack_54[0] + 0xa0) + 1) << 0x1c) ||
      (iVar8 = skb_copy_ubufs(aiStack_54[0],0x2080020), iVar8 == 0)))) {
    uVar15 = (**(code **)(puVar14 + 4))
                       (aiStack_54[0],*(undefined4 *)(aiStack_54[0] + 0x14),puVar14,iVar20);
    return uVar15;
  }
  iVar8 = aiStack_54[0];
  if (bVar2) {
    piVar11 = (int *)(*(int *)(aiStack_54[0] + 0x14) + 300);
    HintPreloadData(piVar11);
    do {
      ExclusiveAccess(piVar11);
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = *piVar11 + 1;
  }
  else {
LAB_c0625592:
    piVar11 = (int *)(*(int *)(iVar8 + 0x14) + 0x124);
    HintPreloadData(piVar11);
    do {
      ExclusiveAccess(piVar11);
      bVar2 = (bool)hasExclusiveAccess(piVar11);
    } while (!bVar2);
    *piVar11 = *piVar11 + 1;
  }
  kfree_skb(aiStack_54[0]);
  return 1;
}
