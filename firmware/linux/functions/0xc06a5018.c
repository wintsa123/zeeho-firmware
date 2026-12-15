// 功能：处理 RTM_GETROUTE：解析目的/源地址与入接口属性，执行输入或输出路由查找，并用 rt6_fill_node 构造响应单播返回。
// 名称：inet6_rtm_getroute
// 地址：0xc06a5018
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet6_rtm_getroute(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  uint uStack_88;
  undefined1 auStack_7c [4];
  ushort *puStack_78;
  ushort *puStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_3c;

  if (*param_2 < 0x1c) {
LAB_c06a517e:
    iVar1 = -0x16;
  }
  else {
    iVar1 = nla_parse(auStack_7c,0x18,param_2 + 7,*param_2 - 0x1c,&DAT_c06fbd68);
    if (iVar1 < 0) {
      return iVar1;
    }
    __memzero(&uStack_c8,0x48);
    uStack_88 = (*(byte *)((int)param_2 + 0x13) & 0xf) << 0xc |
                (uint)(*(byte *)((int)param_2 + 0x13) >> 4);
    if (puStack_74 != (ushort *)0x0) {
      if (*puStack_74 - 4 < 0x10) goto LAB_c06a517e;
      iStack_98 = *(int *)(puStack_74 + 2);
      iStack_94 = *(int *)(puStack_74 + 4);
      iStack_90 = *(int *)(puStack_74 + 6);
      iStack_8c = *(int *)(puStack_74 + 8);
    }
    if (puStack_78 != (ushort *)0x0) {
      if (*puStack_78 - 4 < 0x10) goto LAB_c06a517e;
      uStack_a8 = *(undefined4 *)(puStack_78 + 2);
      uStack_a4 = *(undefined4 *)(puStack_78 + 4);
      uStack_a0 = *(undefined4 *)(puStack_78 + 6);
      uStack_9c = *(undefined4 *)(puStack_78 + 8);
    }
    iVar1 = 0;
    if (iStack_70 != 0) {
      iVar1 = *(int *)(iStack_70 + 4);
    }
    uVar4 = 0;
    if (iStack_6c != 0) {
      uVar4 = *(undefined4 *)(iStack_6c + 4);
    }
    if (iStack_3c != 0) {
      uStack_c0 = *(undefined4 *)(iStack_3c + 4);
    }
    if (iVar1 == 0) {
      uStack_c8 = uVar4;
      uVar4 = ip6_route_output_flags(&DAT_c082e2c8,0,&uStack_c8,0);
    }
    else {
      iVar2 = __dev_get_by_index(&DAT_c082e2c8,iVar1);
      if (iVar2 == 0) {
        return -0x13;
      }
      if (((iStack_98 == 0 && iStack_94 == 0) && iStack_90 == 0) && iStack_8c == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 4;
      }
      iStack_c4 = iVar1;
      uVar4 = ip6_route_input_lookup(&DAT_c082e2c8,iVar2,&uStack_c8,uVar4);
    }
    iVar2 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
    if (iVar2 == 0) {
      iVar1 = -0x69;
      dst_release(uVar4);
    }
    else {
      iVar3 = *(int *)(iVar2 + 0xa8);
      *(undefined4 *)(iVar2 + 0x48) = uVar4;
      *(int *)(iVar2 + 0xa8) = iVar3 + 0x78;
      *(short *)(iVar2 + 0x9a) = (short)iVar3 - (short)*(undefined4 *)(iVar2 + 0xa4);
      *(int *)(iVar2 + 0x9c) = *(int *)(iVar2 + 0x9c) + 0x78;
      iVar1 = rt6_fill_node_constprop_0
                        (&DAT_c082e2c8,iVar2,uVar4,&uStack_a8,iVar1,0x18,
                         *(undefined4 *)(param_1 + 0x24),param_2[2],0,0);
      if (iVar1 < 0) {
        kfree_skb(iVar2);
        return iVar1;
      }
      iVar1 = rtnl_unicast(iVar2,&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x24));
    }
  }
  return iVar1;
}
