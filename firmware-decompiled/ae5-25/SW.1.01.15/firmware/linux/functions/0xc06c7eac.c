// 功能：根据 PF_KEY 消息查找对应的 xfrm_state：从扩展中取 SPI、地址族与目的地址(AF_INET取偏移0xc、AF_INET6取偏移0x10)，按 satype 表映射协议号，调用 xfrm_state_lookup(net, 0, daddr, spi, proto, family)；缺少 SPI 扩展、satype 越界或地址族不支持时返回NULL。
// 名称：pfkey_xfrm_state_lookup.constprop.0
// 地址：0xc06c7eac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pfkey_xfrm_state_lookup_constprop_0(int param_1,int *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;

  if (*param_2 == 0) {
    return 0;
  }
  if (9 < *(byte *)(param_1 + 3)) {
    return 0;
  }
  if ((*(short *)(&DAT_c06fd458 + (uint)*(byte *)(param_1 + 3) * 2) != 0) &&
     (iVar3 = param_2[5], iVar3 != 0)) {
    sVar1 = *(short *)(iVar3 + 8);
    if (sVar1 == 2) {
      iVar3 = iVar3 + 0xc;
    }
    else {
      if (sVar1 != 10) {
        return 0;
      }
      iVar3 = iVar3 + 0x10;
    }
    if (iVar3 != 0) {
      uVar2 = xfrm_state_lookup(&DAT_c082e2c8,0,iVar3,*(undefined4 *)(*param_2 + 4),
                                (char)*(short *)(&DAT_c06fd458 + (uint)*(byte *)(param_1 + 3) * 2),
                                sVar1);
      return uVar2;
    }
  }
  return 0;
}
