// 功能：查询 IPv6 地址标签的对外封装，调用 __ipv6_addr_label 并按地址类型传入默认标签。
// 名称：ipv6_addr_label
// 地址：0xc06a3778
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_addr_label(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;

  iVar1 = __ipv6_addr_label(param_1,param_2,param_3 & 0x1090);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(iVar1 + 0x1c);
}
