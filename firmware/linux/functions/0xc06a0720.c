// 功能：处理 RTM_DELADDR netlink 请求：nla_parse 解析属性，extract_addr 提取地址与前缀后调用 inet6_addr_del 删除。
// 名称：inet6_rtm_deladdr
// 地址：0xc06a0720
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet6_rtm_deladdr(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_14;

  if (*param_2 < 0x18) {
    return -0x16;
  }
  iVar1 = nla_parse(auStack_34,8,param_2 + 6,*param_2 - 0x18,&DAT_c06fbc04);
  if (-1 < iVar1) {
    iVar1 = extract_addr(uStack_30,uStack_2c,auStack_38);
    if (iVar1 == 0) {
      iVar1 = -0x16;
    }
    else {
      if (iStack_14 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(uint *)(iStack_14 + 4);
      }
      iVar1 = inet6_addr_del(&DAT_c082e2c8,param_2[5],uVar2 & 0x100,iVar1,
                             *(undefined1 *)((int)param_2 + 0x11));
    }
  }
  return iVar1;
}
