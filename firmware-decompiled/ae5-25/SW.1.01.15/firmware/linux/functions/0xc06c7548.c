// 功能：处理 SADB_X_SPDADD：校验源/目的地址扩展存在且同族、模板扩展存在且类型与方向合法；xfrm_policy_alloc 分配策略，填入动作、索引/优先级、地址选择子、生命周期与模板，parse_ipsecrequests 解析 IPsec 模板，复制 sec_ctx 后 xfrm_policy_insert 插入策略表，并用 km_policy_notify 通知(新增或替换)；失败销毁策略，成功递减引用返回0。
// 名称：pfkey_spdadd
// 地址：0xc06c7548
// 组件：Linux
// 反编译器：Ghidra 12.2

int pfkey_spdadd(void)

{
  short sVar1;
  undefined1 uVar2;
  ushort uVar3;
  bool bVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int extraout_r2;
  int iVar11;
  char cVar12;
  int in_r3;
  int *piVar13;
  int iVar14;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  if ((((*(int *)(in_r3 + 0x14) == 0 || *(int *)(in_r3 + 0x10) == 0) ||
       (iVar6 = present_and_same_family_part_0(), iVar6 == 0)) ||
      (iVar6 = *(int *)(in_r3 + 0x44), iVar6 == 0)) ||
     ((2 < *(ushort *)(iVar6 + 4) || (2 < *(byte *)(iVar6 + 6) - 1)))) {
    return -0x16;
  }
  iVar7 = xfrm_policy_alloc(&DAT_c082e2c8,0x24000c0);
  if (iVar7 == 0) {
    iVar6 = -0x69;
  }
  else {
    *(bool *)(iVar7 + 0x115) = *(short *)(iVar6 + 4) == 0;
    *(undefined4 *)(iVar7 + 0x34) = *(undefined4 *)(iVar6 + 0xc);
    iVar14 = *(int *)(in_r3 + 0x10);
    uVar5 = pfkey_sockaddr_extract(iVar14 + 8,iVar7 + 0x54);
    *(undefined2 *)(iVar7 + 0x118) = uVar5;
    *(undefined2 *)(iVar7 + 0x6c) = uVar5;
    *(undefined1 *)(iVar7 + 0x6f) = *(undefined1 *)(iVar14 + 5);
    cVar12 = *(char *)(iVar14 + 4);
    if (cVar12 == -1) {
      cVar12 = '\0';
    }
    *(char *)(iVar7 + 0x70) = cVar12;
    sVar1 = *(short *)(iVar14 + 10);
    *(short *)(iVar7 + 0x68) = sVar1;
    if (sVar1 != 0) {
      *(undefined2 *)(iVar7 + 0x6a) = 0xffff;
    }
    iVar14 = *(int *)(in_r3 + 0x14);
    pfkey_sockaddr_extract(iVar14 + 8,iVar7 + 0x44);
    *(undefined1 *)(iVar7 + 0x6e) = *(undefined1 *)(iVar14 + 5);
    cVar12 = *(char *)(iVar14 + 4);
    if (cVar12 == -1) {
      cVar12 = '\0';
    }
    *(char *)(iVar7 + 0x70) = cVar12;
    sVar1 = *(short *)(iVar14 + 10);
    *(short *)(iVar7 + 100) = sVar1;
    if (sVar1 != 0) {
      *(undefined2 *)(iVar7 + 0x66) = 0xffff;
    }
    iVar14 = *(int *)(in_r3 + 0x5c);
    if (iVar14 != 0) {
      puVar8 = (undefined2 *)__kmalloc(*(ushort *)(iVar14 + 6) + 8,0x24000c0);
      if (puVar8 == (undefined2 *)0x0) {
        iVar14 = -0x69;
        goto LAB_c06c7778;
      }
      uVar3 = *(ushort *)(iVar14 + 6);
      *puVar8 = (short)(uVar3 + 0xf >> 3);
      puVar8[1] = *(undefined2 *)(iVar14 + 2);
      *(undefined1 *)((int)puVar8 + 5) = *(undefined1 *)(iVar14 + 5);
      uVar2 = *(undefined1 *)(iVar14 + 4);
      puVar8[3] = uVar3;
      *(undefined1 *)(puVar8 + 2) = uVar2;
      mmiocpy(puVar8 + 4,(void *)(iVar14 + 8),(uint)uVar3);
      kfree(puVar8);
    }
    *(undefined4 *)(iVar7 + 0x80) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x84) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x88) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x8c) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x90) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x94) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x98) = 0xffffffff;
    *(undefined4 *)(iVar7 + 0x9c) = 0xffffffff;
    iVar14 = *(int *)(in_r3 + 8);
    if (iVar14 != 0) {
      iVar11 = *(int *)(iVar14 + 4);
      uVar10 = 0;
      if (iVar11 == 0) {
        iVar11 = -1;
        uVar10 = 0xffffffff;
      }
      *(int *)(iVar7 + 0x98) = iVar11;
      *(undefined4 *)(iVar7 + 0x9c) = uVar10;
      iVar11 = *(int *)(iVar14 + 0xc);
      iVar9 = *(int *)(iVar14 + 8);
      if (iVar9 == 0 && iVar11 == 0) {
        iVar11 = -1;
        iVar9 = -1;
      }
      *(int *)(iVar7 + 0x88) = iVar9;
      *(int *)(iVar7 + 0x8c) = iVar11;
      uVar10 = *(undefined4 *)(iVar14 + 0x14);
      *(undefined4 *)(iVar7 + 0xa8) = *(undefined4 *)(iVar14 + 0x10);
      *(undefined4 *)(iVar7 + 0xac) = uVar10;
      uVar10 = *(undefined4 *)(iVar14 + 0x1c);
      *(undefined4 *)(iVar7 + 0xb8) = *(undefined4 *)(iVar14 + 0x18);
      *(undefined4 *)(iVar7 + 0xbc) = uVar10;
    }
    iVar14 = *(int *)(in_r3 + 0xc);
    if (iVar14 != 0) {
      iVar11 = *(int *)(iVar14 + 4);
      uVar10 = 0;
      if (iVar11 == 0) {
        iVar11 = -1;
        uVar10 = 0xffffffff;
      }
      *(int *)(iVar7 + 0x90) = iVar11;
      *(undefined4 *)(iVar7 + 0x94) = uVar10;
      iVar11 = *(int *)(iVar14 + 0xc);
      iVar9 = *(int *)(iVar14 + 8);
      if (iVar9 == 0 && iVar11 == 0) {
        iVar11 = -1;
        iVar9 = -1;
      }
      *(int *)(iVar7 + 0x80) = iVar9;
      *(int *)(iVar7 + 0x84) = iVar11;
      uVar10 = *(undefined4 *)(iVar14 + 0x14);
      *(undefined4 *)(iVar7 + 0xa0) = *(undefined4 *)(iVar14 + 0x10);
      *(undefined4 *)(iVar7 + 0xa4) = uVar10;
      uVar10 = *(undefined4 *)(iVar14 + 0x1c);
      *(undefined4 *)(iVar7 + 0xb0) = *(undefined4 *)(iVar14 + 0x18);
      *(undefined4 *)(iVar7 + 0xb4) = uVar10;
    }
    *(undefined1 *)(iVar7 + 0x117) = 0;
    if (((*(short *)(iVar6 + 4) == 2) && (iVar14 = parse_ipsecrequests(iVar7,iVar6), iVar14 < 0)) ||
       (iVar14 = xfrm_policy_insert(*(byte *)(iVar6 + 6) - 1,iVar7,
                                    *(char *)(extraout_r2 + 1) != '\r'), iVar14 != 0)) {
LAB_c06c7778:
      *(undefined1 *)(iVar7 + 0xe8) = 1;
      xfrm_policy_destroy(iVar7);
      return iVar14;
    }
    uStack_30 = *(undefined4 *)(extraout_r2 + 8);
    uStack_2c = *(undefined4 *)(extraout_r2 + 0xc);
    if (*(char *)(extraout_r2 + 1) == '\r') {
      uStack_28 = 0x19;
    }
    else {
      uStack_28 = 0x13;
    }
    km_policy_notify(iVar7,*(byte *)(iVar6 + 6) - 1,auStack_34);
    piVar13 = (int *)(iVar7 + 0x10);
    HintPreloadData(piVar13);
    do {
      ExclusiveAccess(piVar13);
      iVar14 = *piVar13;
      bVar4 = (bool)hasExclusiveAccess(piVar13);
    } while (!bVar4);
    *piVar13 = iVar14 + -1;
    iVar6 = 0;
    if (iVar14 + -1 == 0) {
      xfrm_policy_destroy(iVar7);
      return 0;
    }
  }
  return iVar6;
}
