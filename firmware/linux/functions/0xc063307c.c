// 功能：填充 RTM_NEWLINK 的统计属性：调用 dev_get_stats 获取设备统计，分别用 nla_reserve_64bit 写 IFLA_STATS64、nla_reserve 写 IFLA_STATS，处理对齐与 32 位截断。
// 名称：rtnl_fill_stats
// 地址：0xc063307c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rtnl_fill_stats(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = nla_reserve_64bit(param_1,0x17,0xc0,0x2a);
  if (iVar1 != 0) {
    dev_get_stats(param_2,iVar1 + 4);
    iVar2 = nla_reserve(param_1,7,0x60);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1 + 0x14);
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar1 + 0x1c);
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar1 + 0x24);
      *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar1 + 0x2c);
      *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar1 + 0x34);
      *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar1 + 0x3c);
      *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar1 + 0x44);
      *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar1 + 0x4c);
      *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(iVar1 + 0x54);
      *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar1 + 0x5c);
      *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar1 + 100);
      *(undefined4 *)(iVar2 + 0x38) = *(undefined4 *)(iVar1 + 0x6c);
      *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar1 + 0x74);
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar1 + 0x7c);
      *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar1 + 0x84);
      *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar1 + 0x8c);
      *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(iVar1 + 0x94);
      *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar1 + 0x9c);
      *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar1 + 0xa4);
      *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar1 + 0xac);
      *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar1 + 0xb4);
      *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(iVar1 + 0xbc);
      return 0;
    }
  }
  return 0xffffffa6;
}
