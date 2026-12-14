// 功能：把 xfrm_policy 编码为 PF_KEY 的 SADB_X_SPD* 消息：按地址族确定地址扩展格式，写 sadb_msg 头与策略负载(选择子地址、前缀、端口、协议)，填策略动作/方向/索引与软硬生命周期，遍历 xfrm_tmpl 写入模板扩展(模式、reqid、算法)，并按需填 sec_ctx/user cookie 扩展。
// 名称：pfkey_xfrm_policy2msg
// 地址：0xc06c58f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfkey_xfrm_policy2msg(undefined4 param_1,int param_2,char param_3)

{
  code *pcVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined1 *puVar7;
  short *psVar8;
  char cVar9;
  short sVar10;
  uint uVar11;
  undefined2 uVar12;
  undefined4 uVar13;
  int iVar14;
  int iStack_3c;

  if (*(short *)(param_2 + 0x118) == 2) {
    uVar12 = 3;
    uVar13 = 0x18;
    iStack_3c = 0x10;
  }
  else if (*(short *)(param_2 + 0x118) == 10) {
    uVar12 = 5;
    uVar13 = 0x28;
    iStack_3c = 0x1c;
  }
  else {
    uVar12 = 1;
    uVar13 = 8;
    iStack_3c = 0;
  }
  uVar3 = pfkey_xfrm_policy2msg_size(param_2);
  iVar4 = skb_put(param_1,0x10);
  if (uVar3 != 0) {
    __memzero(iVar4,uVar3);
  }
  puVar5 = (undefined2 *)skb_put(param_1,uVar13);
  *puVar5 = uVar12;
  *(undefined1 *)(puVar5 + 1) = 5;
  *(undefined1 *)((int)puVar5 + 3) = 0;
  cVar9 = *(char *)(param_2 + 0x70);
  if (cVar9 == '\0') {
    cVar9 = -1;
  }
  *(char *)(puVar5 + 2) = cVar9;
  uVar2 = *(undefined1 *)(param_2 + 0x6f);
  *(undefined1 *)(puVar5 + 3) = 0;
  *(undefined1 *)((int)puVar5 + 7) = 0;
  *(undefined1 *)((int)puVar5 + 5) = uVar2;
  iVar6 = pfkey_sockaddr_fill(param_2 + 0x54,*(undefined2 *)(param_2 + 0x68),puVar5 + 4,
                              *(undefined2 *)(param_2 + 0x118));
  if (iVar6 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06c5c76);
    (*pcVar1)();
  }
  puVar5 = (undefined2 *)skb_put(param_1,uVar13);
  *puVar5 = uVar12;
  *(undefined1 *)((int)puVar5 + 3) = 0;
  *(undefined1 *)(puVar5 + 1) = 6;
  cVar9 = *(char *)(param_2 + 0x70);
  if (cVar9 == '\0') {
    cVar9 = -1;
  }
  *(char *)(puVar5 + 2) = cVar9;
  uVar2 = *(undefined1 *)(param_2 + 0x6e);
  *(undefined1 *)(puVar5 + 3) = 0;
  *(undefined1 *)((int)puVar5 + 7) = 0;
  *(undefined1 *)((int)puVar5 + 5) = uVar2;
  pfkey_sockaddr_fill(param_2 + 0x44,*(undefined2 *)(param_2 + 100),puVar5 + 4,
                      *(undefined2 *)(param_2 + 0x118));
  puVar7 = (undefined1 *)skb_put(param_1,0x20);
  puVar7[1] = 0;
  puVar7[3] = 0;
  *puVar7 = 4;
  puVar7[2] = 3;
  iVar6 = *(int *)(param_2 + 0x98);
  if (*(int *)(param_2 + 0x9c) == -1 && iVar6 == -1) {
    iVar6 = 0;
  }
  *(int *)(puVar7 + 4) = iVar6;
  iVar6 = *(int *)(param_2 + 0x88);
  iVar14 = *(int *)(param_2 + 0x8c);
  if (iVar14 == -1 && iVar6 == -1) {
    iVar6 = 0;
    iVar14 = 0;
  }
  *(int *)(puVar7 + 8) = iVar6;
  *(int *)(puVar7 + 0xc) = iVar14;
  uVar13 = *(undefined4 *)(param_2 + 0xac);
  *(undefined4 *)(puVar7 + 0x10) = *(undefined4 *)(param_2 + 0xa8);
  *(undefined4 *)(puVar7 + 0x14) = uVar13;
  uVar13 = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)(puVar7 + 0x18) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)(puVar7 + 0x1c) = uVar13;
  puVar7 = (undefined1 *)skb_put(param_1,0x20);
  *puVar7 = 4;
  puVar7[2] = 4;
  puVar7[1] = 0;
  puVar7[3] = 0;
  iVar6 = *(int *)(param_2 + 0x90);
  if (*(int *)(param_2 + 0x94) == -1 && iVar6 == -1) {
    iVar6 = 0;
  }
  *(int *)(puVar7 + 4) = iVar6;
  iVar6 = *(int *)(param_2 + 0x80);
  iVar14 = *(int *)(param_2 + 0x84);
  if (iVar14 == -1 && iVar6 == -1) {
    iVar6 = 0;
    iVar14 = 0;
  }
  *(int *)(puVar7 + 8) = iVar6;
  *(int *)(puVar7 + 0xc) = iVar14;
  uVar13 = *(undefined4 *)(param_2 + 0xa4);
  *(undefined4 *)(puVar7 + 0x10) = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)(puVar7 + 0x14) = uVar13;
  uVar13 = *(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)(puVar7 + 0x18) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)(puVar7 + 0x1c) = uVar13;
  puVar7 = (undefined1 *)skb_put(param_1,0x20);
  puVar7[1] = 0;
  *puVar7 = 4;
  puVar7[3] = 0;
  puVar7[2] = 2;
  *(undefined4 *)(puVar7 + 4) = *(undefined4 *)(param_2 + 200);
  uVar13 = *(undefined4 *)(param_2 + 0xc4);
  *(undefined4 *)(puVar7 + 8) = *(undefined4 *)(param_2 + 0xc0);
  *(undefined4 *)(puVar7 + 0xc) = uVar13;
  uVar13 = *(undefined4 *)(param_2 + 0xd4);
  *(undefined4 *)(puVar7 + 0x10) = *(undefined4 *)(param_2 + 0xd0);
  *(undefined4 *)(puVar7 + 0x14) = uVar13;
  uVar13 = *(undefined4 *)(param_2 + 0xdc);
  *(undefined4 *)(puVar7 + 0x18) = *(undefined4 *)(param_2 + 0xd8);
  *(undefined4 *)(puVar7 + 0x1c) = uVar13;
  psVar8 = (short *)skb_put(param_1,0x10);
  *(undefined1 *)psVar8 = 2;
  *(undefined1 *)((int)psVar8 + 1) = 0;
  *(undefined1 *)((int)psVar8 + 3) = 0;
  *(undefined1 *)(psVar8 + 2) = 0;
  *(undefined1 *)((int)psVar8 + 5) = 0;
  *(undefined1 *)(psVar8 + 1) = 0x12;
  if (*(char *)(param_2 + 0x115) == '\0') {
    if (*(char *)(param_2 + 0x117) == '\0') {
      *(undefined1 *)(psVar8 + 2) = 1;
    }
    else {
      *(undefined1 *)(psVar8 + 2) = 2;
    }
  }
  iVar6 = 0;
  *(char *)(psVar8 + 3) = param_3 + '\x01';
  *(undefined1 *)((int)psVar8 + 7) = 0;
  *(undefined4 *)(psVar8 + 4) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(psVar8 + 6) = *(undefined4 *)(param_2 + 0x34);
  if (*(char *)(param_2 + 0x117) != '\0') {
    iVar14 = param_2;
    do {
      if (*(char *)(iVar14 + 0x150) == '\x01') {
        if (*(short *)(iVar14 + 0x148) == 2) {
          uVar12 = 0x30;
          sVar10 = 6;
          uVar13 = 0x30;
          iStack_3c = 0x10;
        }
        else if (*(short *)(iVar14 + 0x148) == 10) {
          uVar12 = 0x48;
          sVar10 = 9;
          uVar13 = 0x48;
          iStack_3c = 0x1c;
        }
        else {
          uVar12 = 0x10;
          sVar10 = 2;
          uVar13 = 0x10;
          iStack_3c = 0;
        }
      }
      else {
        uVar12 = 0x10;
        uVar13 = 0x10;
        sVar10 = 2;
        uVar3 = uVar3 + iStack_3c * -2;
      }
      puVar5 = (undefined2 *)skb_put(param_1,uVar13);
      *psVar8 = sVar10 + *psVar8;
      __memzero(puVar5,0x10);
      *puVar5 = uVar12;
      puVar5[1] = (ushort)*(byte *)(iVar14 + 0x134);
      if ((4 < *(byte *)(iVar14 + 0x150)) ||
         (*(int *)(&DAT_c06fd46c + (uint)*(byte *)(iVar14 + 0x150) * 4) < 0)) {
        return 0xffffffea;
      }
      *(char *)(puVar5 + 2) = (char)*(int *)(&DAT_c06fd46c + (uint)*(byte *)(iVar14 + 0x150) * 4);
      *(undefined1 *)((int)puVar5 + 5) = 2;
      if (*(int *)(iVar14 + 0x14c) != 0) {
        *(undefined1 *)((int)puVar5 + 5) = 3;
      }
      if (*(char *)(iVar14 + 0x152) == '\0') {
        *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(iVar14 + 0x14c);
        cVar9 = *(char *)(iVar14 + 0x150);
      }
      else {
        *(undefined1 *)((int)puVar5 + 5) = 1;
        *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(iVar14 + 0x14c);
        cVar9 = *(char *)(iVar14 + 0x150);
      }
      if (cVar9 == '\x01') {
        pfkey_sockaddr_fill(param_2 + 0x138 + iVar6 * 0x40,0,puVar5 + 8,
                            *(undefined2 *)(iVar14 + 0x148));
        pfkey_sockaddr_fill(param_2 + 0x120 + iVar6 * 0x40,0,(int)(puVar5 + 8) + iStack_3c,
                            *(undefined2 *)(iVar14 + 0x148));
      }
      iVar6 = iVar6 + 1;
      iVar14 = iVar14 + 0x40;
    } while (iVar6 < (int)(uint)*(byte *)(param_2 + 0x117));
  }
  puVar7 = *(undefined1 **)(param_2 + 0x11c);
  if (puVar7 != (undefined1 *)0x0) {
    uVar11 = (*(ushort *)(puVar7 + 2) + 7 | 7) + 1;
    puVar5 = (undefined2 *)skb_put(param_1,uVar11);
    *(undefined1 *)(puVar5 + 1) = 0x18;
    *puVar5 = (short)(uVar11 >> 3);
    *(undefined1 *)((int)puVar5 + 3) = 0;
    *(undefined1 *)((int)puVar5 + 5) = *puVar7;
    *(undefined1 *)(puVar5 + 2) = puVar7[1];
    puVar5[3] = *(undefined2 *)(puVar7 + 2);
    mmiocpy(puVar5 + 4,puVar7 + 8,(uint)*(ushort *)(puVar7 + 2));
  }
  *(short *)(iVar4 + 4) = (short)((uVar3 & 0x7ffff) >> 3);
  *(short *)(iVar4 + 6) = (short)*(undefined4 *)(param_2 + 0x10);
  return 0;
}
