// 功能：实现 RTM_GETROUTE netlink 请求：解析路由属性构造 flowi4，按请求执行输出路由或输入路由查找，把结果填入 rtmsg 并经 rtnl_unicast 回发。
// 名称：inet_rtm_getroute
// 地址：0xc06515b8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint inet_rtm_getroute(int param_1,uint *param_2)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  undefined *puVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined *puStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  undefined4 auStack_b8 [2];
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_84 [4];
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_44;

  if (*param_2 < 0x1c) {
    return 0xffffffea;
  }
  puStack_c8 = &DAT_c06fa0b4;
  uVar3 = nla_parse(auStack_84,0x18,param_2 + 7,*param_2 - 0x1c);
  if ((int)uVar3 < 0) {
    return uVar3;
  }
  puVar4 = (undefined *)__alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (puVar4 == (undefined *)0x0) {
    return 0xffffff97;
  }
  uVar2 = (short)*(undefined4 *)(puVar4 + 0xa8) - (short)*(int *)(puVar4 + 0xa4);
  *(ushort *)(puVar4 + 0x9a) = uVar2;
  *(ushort *)(puVar4 + 0x98) = uVar2;
  *(undefined1 *)(*(int *)(puVar4 + 0xa4) + (uint)uVar2 + 9) = 0x11;
  *(int *)(puVar4 + 0xa8) = *(int *)(puVar4 + 0xa8) + 100;
  *(int *)(puVar4 + 0x9c) = *(int *)(puVar4 + 0x9c) + 100;
  uVar10 = 0;
  if (iStack_7c != 0) {
    uVar10 = *(undefined4 *)(iStack_7c + 4);
  }
  uVar11 = 0;
  if (iStack_80 != 0) {
    uVar11 = *(undefined4 *)(iStack_80 + 4);
  }
  iVar12 = 0;
  if (iStack_78 != 0) {
    iVar12 = *(int *)(iStack_78 + 4);
  }
  uVar8 = 0;
  if (iStack_44 != 0) {
    uVar8 = *(undefined4 *)(iStack_44 + 4);
  }
  __memzero(auStack_b8,0x30);
  uStack_ac = *(undefined1 *)((int)param_2 + 0x13);
  auStack_b8[0] = 0;
  if (iStack_74 != 0) {
    auStack_b8[0] = *(undefined4 *)(iStack_74 + 4);
  }
  uStack_b0 = uVar8;
  uStack_98 = uVar10;
  uStack_94 = uVar11;
  if (iVar12 == 0) {
    uVar5 = ip_route_output_flow(&DAT_c082e2c8,auStack_b8,0);
    uVar3 = uVar5;
    uVar9 = uVar5;
    if (0xfffff000 < uVar5) {
joined_r0xc0651762:
      if (uVar9 != 0) goto LAB_c0651764;
    }
  }
  else {
    puVar6 = (undefined *)__dev_get_by_index(&DAT_c082e2c8,iVar12);
    if (puVar6 == (undefined *)0x0) {
      uVar3 = 0xffffffed;
      goto LAB_c0651764;
    }
    *(undefined **)(puVar4 + 0x14) = puVar6;
    *(undefined4 *)(puVar4 + 0x88) = uVar8;
    *(undefined2 *)(puVar4 + 0x94) = 8;
    *(int *)(((uint)&puStack_c8 & 0xffffe000) + 4) =
         *(int *)(((uint)&puStack_c8 & 0xffffe000) + 4) + 0x200;
    puStack_c8 = puVar6;
    uVar3 = ip_route_input_noref(puVar4,uVar11,uVar10,*(undefined1 *)((int)param_2 + 0x13));
    if (((uVar3 == 0) && ((int)(*(uint *)(puVar4 + 0x48) << 0x1f) < 0)) &&
       (uVar5 = *(uint *)(puVar4 + 0x48) & 0xfffffffe, uVar5 != 0)) {
      piVar7 = (int *)(uVar5 + 0x40);
      *(uint *)(puVar4 + 0x48) = uVar5;
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
    }
    __local_bh_enable_ip(0xc0651744,0x200);
    if (uVar3 != 0) goto LAB_c0651764;
    uVar5 = *(uint *)(puVar4 + 0x48) & 0xfffffffe;
    uVar9 = (uint)*(short *)(uVar5 + 0x34);
    if (uVar9 != 0) {
      uVar3 = -uVar9;
      goto joined_r0xc0651762;
    }
  }
  *(uint *)(puVar4 + 0x48) = uVar5;
  uVar3 = param_2[6];
  if ((int)(uVar3 << 0x17) < 0) {
    *(uint *)(uVar5 + 0x58) = *(uint *)(uVar5 + 0x58) | 0x10000;
    uVar3 = param_2[6];
  }
  uStack_c4 = *(undefined4 *)(param_1 + 0x24);
  if ((int)(uVar3 << 0x13) < 0) {
    uVar8 = *(undefined4 *)(uVar5 + 0x6c);
  }
  else {
    uVar8 = 0xfe;
  }
  uStack_c0 = param_2[2];
  puStack_c8 = puVar4;
  uVar3 = rt_fill_info_constprop_0(uVar11,uVar10,uVar8,auStack_b8);
  if (-1 < (int)uVar3) {
    uVar3 = rtnl_unicast(puVar4,&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x24));
    return uVar3;
  }
LAB_c0651764:
  kfree_skb(puVar4);
  return uVar3;
}
