// 功能：构造并广播 SADB_X_NAT_T_NEW_MAPPING 通知：校验状态地址族为 IPv4/IPv6 及其映射地址存在，按地址扩展长度分配 skb，填 sadb_msg 头(类型0x17及长度)与 SRC/DST/SPORT/DPORT 扩展，用 pfkey_sockaddr_fill 填地址后调用 pfkey_broadcast 广播。
// 名称：pfkey_send_new_mapping
// 地址：0xc06c5dac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pfkey_send_new_mapping(int param_1,undefined4 param_2,undefined2 param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;

  if (*(char *)(param_1 + 0x30) == '2') {
    if (*(short *)(param_1 + 0x9a) == 2) {
      iVar11 = 0x10;
      iVar12 = 0xf;
    }
    else {
      if (*(short *)(param_1 + 0x9a) != 10) {
        return 0xffffffea;
      }
      iVar11 = 0x20;
      iVar12 = 0x1f;
    }
    iVar10 = *(int *)(param_1 + 0x10c);
    if (iVar10 != 0) {
      iVar6 = __alloc_skb(iVar11 * 2 + 0x50,0x2080020,0,0xffffffff);
      if (iVar6 == 0) {
        return 0xfffffff4;
      }
      puVar7 = (undefined1 *)skb_put(iVar6,0x10);
      *puVar7 = 2;
      *(short *)(puVar7 + 4) = (short)(iVar11 * 2 + 0x40U >> 3);
      puVar7[1] = 0x17;
      puVar7[3] = 3;
      puVar7[2] = 0;
      puVar7[6] = 0;
      puVar7[7] = 0;
      do {
        HintPreloadData(0xc084f4a0);
        do {
          ExclusiveAccess(0xc084f4a0);
          iVar11 = _DAT_c084f4a0 + 1;
          bVar4 = (bool)hasExclusiveAccess(0xc084f4a0);
        } while (!bVar4);
        _DAT_c084f4a0 = iVar11;
      } while (iVar11 == 0);
      *(int *)(param_1 + 0x88) = iVar11;
      *(int *)(puVar7 + 8) = iVar11;
      puVar7[0xc] = 0;
      puVar7[0xd] = 0;
      puVar7[0xe] = 0;
      puVar7[0xf] = 0;
      uVar13 = iVar12 + 9;
      puVar7 = (undefined1 *)skb_put(iVar6,0x10);
      puVar7[1] = 0;
      puVar7[3] = 0;
      *puVar7 = 2;
      puVar7[2] = 1;
      uVar9 = *(undefined4 *)(param_1 + 0x2c);
      puVar7[8] = 0;
      puVar7[9] = 0;
      *(undefined4 *)(puVar7 + 4) = uVar9;
      puVar7[10] = 0;
      puVar7[0xb] = 0;
      puVar7[0xc] = 0;
      puVar7[0xd] = 0;
      puVar7[0xe] = 0;
      puVar7[0xf] = 0;
      puVar8 = (undefined2 *)skb_put(iVar6,uVar13);
      *(undefined1 *)((int)puVar8 + 3) = 0;
      *(undefined1 *)(puVar8 + 2) = 0;
      *(undefined1 *)(puVar8 + 3) = 0;
      *(undefined1 *)((int)puVar8 + 7) = 0;
      *(undefined1 *)(puVar8 + 1) = 5;
      uVar3 = (undefined2)(uVar13 >> 3);
      *puVar8 = uVar3;
      cVar5 = pfkey_sockaddr_fill(param_1 + 0x9c,0,puVar8 + 4,*(undefined2 *)(param_1 + 0x9a));
      *(char *)((int)puVar8 + 5) = cVar5;
      if (cVar5 != '\0') {
        puVar7 = (undefined1 *)skb_put(iVar6,8);
        *puVar7 = 1;
        puVar7[1] = 0;
        puVar7[2] = 0x15;
        puVar7[3] = 0;
        uVar2 = *(undefined2 *)(iVar10 + 2);
        puVar7[6] = 0;
        puVar7[7] = 0;
        *(undefined2 *)(puVar7 + 4) = uVar2;
        puVar8 = (undefined2 *)skb_put(iVar6,uVar13);
        *puVar8 = uVar3;
        *(undefined1 *)((int)puVar8 + 3) = 0;
        *(undefined1 *)(puVar8 + 2) = 0;
        *(undefined1 *)(puVar8 + 3) = 0;
        *(undefined1 *)((int)puVar8 + 7) = 0;
        *(undefined1 *)(puVar8 + 1) = 6;
        cVar5 = pfkey_sockaddr_fill(param_2,0,puVar8 + 4,*(undefined2 *)(param_1 + 0x9a));
        *(char *)((int)puVar8 + 5) = cVar5;
        if (cVar5 != '\0') {
          puVar7 = (undefined1 *)skb_put(iVar6,8);
          *puVar7 = 1;
          puVar7[1] = 0;
          *(undefined2 *)(puVar7 + 4) = param_3;
          puVar7[3] = 0;
          puVar7[6] = 0;
          puVar7[7] = 0;
          puVar7[2] = 0x16;
          uVar9 = pfkey_broadcast(iVar6,0x2080020,2,0,&DAT_c082e2c8);
          return uVar9;
        }
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc06c5f6a);
      (*pcVar1)();
    }
  }
  return 0xffffffea;
}
