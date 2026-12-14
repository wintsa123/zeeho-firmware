// 功能：处理 SADB_X_SPDDELETE：要求源/目的地址扩展存在且同族，校验策略索引存在与策略类型≤2；清零 xfrm_policy 选择子，用 pfkey_sockaddr_extract 填源/目的地址、前缀长度、协议与端口，xfrm_policy_bysel_ctx 查找策略后删除并 km_policy_notify 通知，最后 xfrm_garbage_collect 回收对象。
// 名称：pfkey_spddelete
// 地址：0xc06c571c
// 组件：Linux
// 反编译器：Ghidra 12.2

int pfkey_spddelete(void)

{
  undefined1 uVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  undefined2 *puVar5;
  int extraout_r2;
  int in_r3;
  int *piVar6;
  int iVar7;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  short sStack_30;
  undefined2 uStack_2e;
  short sStack_2c;
  undefined2 uStack_2a;
  undefined2 uStack_28;
  undefined1 uStack_26;
  undefined1 uStack_25;
  char cStack_24;

  if (*(int *)(in_r3 + 0x14) == 0 || *(int *)(in_r3 + 0x10) == 0) {
    return -0x16;
  }
  iVar4 = present_and_same_family_part_0();
  if (((iVar4 == 0) || (iVar4 = *(int *)(in_r3 + 0x44), iVar4 == 0)) ||
     (2 < *(byte *)(iVar4 + 6) - 1)) {
    return -0x16;
  }
  __memzero(auStack_50,0x38);
  iVar7 = *(int *)(in_r3 + 0x10);
  uStack_28 = pfkey_sockaddr_extract(iVar7 + 8,auStack_40);
  uStack_25 = *(undefined1 *)(iVar7 + 5);
  cStack_24 = *(char *)(iVar7 + 4);
  if (cStack_24 == -1) {
    cStack_24 = '\0';
  }
  sStack_2c = *(short *)(iVar7 + 10);
  if (sStack_2c != 0) {
    uStack_2a = 0xffff;
  }
  iVar7 = *(int *)(in_r3 + 0x14);
  pfkey_sockaddr_extract(iVar7 + 8,auStack_50);
  uStack_26 = *(undefined1 *)(iVar7 + 5);
  cStack_24 = *(char *)(iVar7 + 4);
  if (cStack_24 == -1) {
    cStack_24 = '\0';
  }
  sStack_30 = *(short *)(iVar7 + 10);
  if (sStack_30 != 0) {
    uStack_2e = 0xffff;
  }
  iVar7 = *(int *)(in_r3 + 0x5c);
  if (iVar7 != 0) {
    puVar5 = (undefined2 *)__kmalloc(*(ushort *)(iVar7 + 6) + 8,0x24000c0);
    if (puVar5 == (undefined2 *)0x0) {
      return -0xc;
    }
    uVar2 = *(ushort *)(iVar7 + 6);
    *puVar5 = (short)(uVar2 + 0xf >> 3);
    puVar5[1] = *(undefined2 *)(iVar7 + 2);
    *(undefined1 *)((int)puVar5 + 5) = *(undefined1 *)(iVar7 + 5);
    uVar1 = *(undefined1 *)(iVar7 + 4);
    puVar5[3] = uVar2;
    *(undefined1 *)(puVar5 + 2) = uVar1;
    mmiocpy(puVar5 + 4,(void *)(iVar7 + 8),(uint)uVar2);
    iStack_68 = 0;
    kfree(puVar5);
    if (iStack_68 != 0) {
      return iStack_68;
    }
  }
  iVar7 = xfrm_policy_bysel_ctx
                    (&DAT_c082e2c8,0,0,*(byte *)(iVar4 + 6) - 1,auStack_50,0,1,&iStack_68);
  if (iVar7 == 0) {
    iStack_68 = -2;
  }
  else {
    if (iStack_68 == 0) {
      uStack_60 = *(undefined4 *)(extraout_r2 + 8);
      uStack_5c = *(undefined4 *)(extraout_r2 + 0xc);
      uStack_58 = 0x14;
      iStack_64 = iStack_68;
      km_policy_notify(iVar7,*(byte *)(iVar4 + 6) - 1,&iStack_64);
    }
    piVar6 = (int *)(iVar7 + 0x10);
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar4 = *piVar6;
      bVar3 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar3);
    *piVar6 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      xfrm_policy_destroy(iVar7);
    }
    if (iStack_68 == 0) {
      xfrm_garbage_collect(&DAT_c082e2c8);
      return iStack_68;
    }
  }
  return iStack_68;
}
