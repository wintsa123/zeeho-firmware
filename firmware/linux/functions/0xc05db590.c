// 功能：NCM 接收解包：解析 NTB 头与 NDP 描述符，校验签名与 CRC，按数据段长度从接收缓冲拷贝到新建 sk_buff 并上交网络协议栈，非法包丢弃并打印统计。
// 名称：ncm_unwrap_ntb
// 地址：0xc05db590
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ncm_unwrap_ntb(int param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  void *__dest;
  uint uVar2;
  int extraout_r1;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  size_t __n;
  uint *puVar16;
  uint uStack_2c;

  piVar11 = *(int **)(param_1 + 0xc4);
  piVar5 = *(int **)(param_2 + 0xa8);
  if (*(char *)(param_1 + 200) == '\0') {
    iVar8 = 0;
  }
  else {
    iVar8 = 4;
  }
  if (*piVar11 == *piVar5) {
    if ((uint)*(ushort *)(piVar5 + 1) == piVar11[2]) {
      iVar3 = piVar11[7];
      if (iVar3 == 1) {
        uVar6 = (uint)*(ushort *)(piVar5 + 2);
      }
      else {
        if (iVar3 != 2) goto LAB_c05db87c;
        uVar6 = piVar5[2];
      }
      puVar4 = (uint *)((int)piVar5 + iVar3 * 2 + 8);
      if (uVar6 < 0x4001) {
        if (piVar11[8] == 1) {
          uStack_2c = (uint)(ushort)*puVar4;
        }
        else {
          if (piVar11[8] != 2) {
LAB_c05db87c:
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc05db87c);
            (*pcVar1)();
          }
          uStack_2c = *puVar4;
        }
        do {
          if (((uStack_2c & 3) != 0) && (uStack_2c < (uint)piVar11[2])) {
            _dev_info(**(int **)(*(int *)(param_1 + 0x18) + 0x1c) + 0x38,"Bad index: %#X\n",
                      uStack_2c);
            goto LAB_c05db7ba;
          }
          iVar3 = *(int *)(param_2 + 0xa8) + uStack_2c;
          if (*(int *)(param_1 + 0xcc) != *(int *)(*(int *)(param_2 + 0xa8) + uStack_2c)) {
            _dev_info(**(int **)(*(int *)(param_1 + 0x18) + 0x1c) + 0x38,"Wrong NDP SIGN\n");
            goto LAB_c05db7ba;
          }
          uVar6 = (uint)*(ushort *)(iVar3 + 4);
          iVar9 = piVar11[6];
          iVar12 = piVar11[3];
          if ((uVar6 < (uint)(iVar12 + iVar9 * 8)) ||
             (__aeabi_uidivmod(uVar6,piVar11[5]), extraout_r1 != 0)) {
            _dev_info(**(int **)(*(int *)(param_1 + 0x18) + 0x1c) + 0x38,"Bad NDP length: %#X\n",
                      uVar6);
            goto LAB_c05db7ba;
          }
          iVar7 = piVar11[0xb];
          puVar4 = (uint *)(iVar3 + 6 + piVar11[9] * 2);
          if (iVar7 == 1) {
            uStack_2c = (uint)(ushort)*puVar4;
          }
          else {
            if (iVar7 != 2) goto LAB_c05db87c;
            uStack_2c = *puVar4;
          }
          uVar6 = uVar6 - iVar12;
          puVar4 = (uint *)((int)puVar4 + (iVar7 + piVar11[10]) * 2);
          if (iVar9 == 1) {
            uVar15 = (uint)*(ushort *)((int)puVar4 + 2);
            iVar3 = 2;
            puVar16 = (uint *)((int)puVar4 + 2);
            uVar13 = (uint)(ushort)*puVar4;
          }
          else {
            if (iVar9 != 2) goto LAB_c05db87c;
            uVar15 = puVar4[1];
            iVar3 = 4;
            puVar16 = puVar4 + 1;
            uVar13 = *puVar4;
          }
          puVar16 = (uint *)((int)puVar16 + iVar3);
          while( true ) {
            if (uVar15 < iVar8 + 0xeU) {
              _dev_info(**(int **)(*(int *)(param_1 + 0x18) + 0x1c) + 0x38,"Bad dgram length: %#X\n"
                        ,uVar15);
              goto LAB_c05db7ba;
            }
            if ((*(char *)(param_1 + 200) != '\0') &&
               (iVar3 = *(int *)(param_2 + 0xa8),
               uVar2 = crc32_le(0xffffffff,iVar3 + uVar13,uVar15 - iVar8),
               ~uVar2 != *(uint *)(iVar3 + ((uVar13 + uVar15) - iVar8)))) {
              _dev_info(**(int **)(*(int *)(param_1 + 0x18) + 0x1c) + 0x38,"Bad CRC\n");
              goto LAB_c05db7ba;
            }
            if (iVar9 == 1) {
              uVar14 = (uint)*(ushort *)((int)puVar16 + 2);
              iVar3 = 2;
              puVar4 = (uint *)((int)puVar16 + 2);
              uVar2 = (uint)(ushort)*puVar16;
            }
            else {
              if (iVar9 != 2) goto LAB_c05db87c;
              uVar14 = puVar16[1];
              iVar3 = 4;
              puVar4 = puVar16 + 1;
              uVar2 = *puVar16;
            }
            puVar16 = (uint *)((int)puVar4 + iVar3);
            __n = uVar15 - iVar8;
            iVar3 = __netdev_alloc_skb(*(undefined4 *)(param_1 + 0xd0),__n + 2,0x2080020);
            if (iVar3 == 0) goto LAB_c05db7ba;
            *(int *)(iVar3 + 0xa8) = *(int *)(iVar3 + 0xa8) + 2;
            *(int *)(iVar3 + 0x9c) = *(int *)(iVar3 + 0x9c) + 2;
            __dest = (void *)skb_put(iVar3,__n);
            mmiocpy(__dest,(void *)(*(int *)(param_2 + 0xa8) + uVar13),__n);
            skb_queue_tail(param_3,iVar3);
            iVar9 = piVar11[6];
            uVar6 = uVar6 + iVar9 * -4;
            if (uVar6 <= (uint)(iVar9 * 4) || (uVar2 == 0 || uVar14 == 0)) break;
            uVar13 = uVar2;
            uVar15 = uVar14;
          }
        } while (uStack_2c != 0);
        uVar10 = 0;
        goto LAB_c05db7c4;
      }
      _dev_info(**(int **)(*(int *)(param_1 + 0x18) + 0x1c) + 0x38,"OUT size exceeded\n");
    }
    else {
      _dev_info(**(int **)(*(int *)(param_1 + 0x18) + 0x1c) + 0x38,"Wrong NTB headersize\n");
    }
  }
  else {
    _dev_info(**(int **)(*(int *)(param_1 + 0x18) + 0x1c) + 0x38,"Wrong NTH SIGN, skblen %d\n",
              *(undefined4 *)(param_2 + 0x54));
    print_hex_dump(&DAT_c074e7f8,"HEAD:",1,0x20,1,*(undefined4 *)(param_2 + 0xa8),0x20,0);
  }
LAB_c05db7ba:
  uVar10 = 0xffffffea;
  skb_queue_purge(param_3);
LAB_c05db7c4:
  __dev_kfree_skb_any(param_2,1);
  return uVar10;
}
