// 功能：在 skb 尾部为 netlink 属性预留空间：调用 skb_put 扩展并清零区域，填充 nla_len/nla_type 头，返回属性数据区指针。
// 名称：__nla_reserve
// 地址：0xc054457c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 * __nla_reserve(undefined4 param_1,undefined2 param_2,int param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = param_3 + 7U & 0xfffffffc;
  uVar2 = param_3 + 4;
  puVar1 = (undefined2 *)skb_put(param_1,uVar3,param_3,param_4,param_4);
  puVar1[1] = param_2;
  *puVar1 = (short)uVar2;
  if (uVar3 == uVar2) {
    return puVar1;
  }
  __memzero((int)puVar1 + (uVar2 & 0xffff));
  return puVar1;
}
