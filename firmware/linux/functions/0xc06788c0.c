// 功能：处理 RTM_GETNETCONF 查询：解析 netlink 属性和目标接口索引（-1 表示 default、-2 表示 all），查找对应配置，分配 skb 用 inet_netconf_fill_devconf 填充后单播回复，失败返回 -EINVAL/-ENOMEM。
// 名称：inet_netconf_get_devconf
// 地址：0xc06788c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_netconf_get_devconf(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_34 [4];
  int iStack_30;

  if (0x10 < *param_2) {
    iVar1 = nla_parse(auStack_34,6,param_2 + 5,*param_2 - 0x14,&DAT_c06f9dfc);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (iStack_30 != 0) {
      iVar1 = *(int *)(iStack_30 + 4);
      if (iVar1 == -2) {
        iVar3 = 0;
      }
      else if (iVar1 == -1) {
        iVar3 = 0;
      }
      else {
        iVar3 = __dev_get_by_index(&DAT_c082e2c8,iVar1);
        if (iVar3 == 0) {
          return -0x16;
        }
        if (*(int *)(iVar3 + 0x1bc) == 0) {
          return -0x16;
        }
        iVar3 = *(int *)(iVar3 + 0x1bc) + 100;
      }
      iVar2 = __alloc_skb(0x44,0x24000c0,0,0xffffffff);
      if (iVar2 == 0) {
        return -0x69;
      }
      iVar1 = inet_netconf_fill_devconf_constprop_0
                        (iVar2,iVar1,iVar3,*(undefined4 *)(param_1 + 0x24),param_2[2],0,0xffffffff);
      if (-1 < iVar1) {
        iVar1 = rtnl_unicast(iVar2,&DAT_c082e2c8,*(undefined4 *)(param_1 + 0x24));
        return iVar1;
      }
      if (iVar1 == -0x5a) {
        warn_slowpath_null("net/ipv4/devinet.c",0x77f);
      }
      kfree_skb(iVar2);
      return iVar1;
    }
  }
  return -0x16;
}
