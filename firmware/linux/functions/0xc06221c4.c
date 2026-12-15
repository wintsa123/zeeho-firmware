// 功能：处理 RTM_NEWNSID 请求：解析 netns 属性，按 pid 获取已存在 netns，为 peer 分配或获取 netns ID（__peernet2id_alloc/idr_alloc）并广播通知；返回 0 或错误码。
// 名称：rtnl_net_newid
// 地址：0xc06221c4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint rtnl_net_newid(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_29;
  undefined1 auStack_28 [4];
  int iStack_24;
  int iStack_20;

  if (*param_2 < 0x11) {
    return 0xffffffea;
  }
  uVar1 = nla_parse(auStack_28,3,param_2 + 5,*param_2 - 0x14,&DAT_c06f7e34);
  if (-1 < (int)uVar1) {
    if ((iStack_24 == 0) || (iVar3 = *(int *)(iStack_24 + 4), iStack_20 == 0)) {
      return 0xffffffea;
    }
    uVar1 = get_net_ns_by_pid(*(undefined4 *)(iStack_20 + 4));
    if (uVar1 < 0xfffff001) {
      disableIRQinterrupts();
      uStack_29 = 0;
      iVar2 = __peernet2id_alloc(&DAT_c082e2c8,uVar1,&uStack_29);
      if (iVar2 < 0) {
        if (iVar3 < 0) {
          iVar3 = 0;
          iVar2 = iVar3;
        }
        else {
          iVar2 = iVar3 + 1;
        }
        uVar1 = idr_alloc(&DAT_c082e300,uVar1,iVar3,iVar2,0x2080020);
        if (-1 < (int)uVar1) {
          rtnl_net_notifyid_constprop_0(&DAT_c082e2c8,uVar1);
          return 0;
        }
      }
      else {
        uVar1 = 0xffffffef;
      }
    }
  }
  return uVar1;
}
