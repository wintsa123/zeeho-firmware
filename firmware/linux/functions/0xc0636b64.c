// 功能：在 skb 线性数据区定位指定类型的 netlink 属性：要求 skb 未被克隆且有 >=4 字节数据，调用 nla_find 返回属性相对 data 的偏移，未找到或越界返回 0。
// 名称：__skb_get_nlattr
// 地址：0xc0636b64
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong __skb_get_nlattr(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                         undefined4 param_5)

{
  int iVar1;
  uint uVar2;

  if ((((*(int *)(param_1 + 0x58) == 0) && (uVar2 = *(uint *)(param_1 + 0x54), 3 < uVar2)) &&
      (param_3 <= uVar2 - 4)) &&
     (iVar1 = nla_find(param_3 + *(int *)(param_1 + 0xa8),uVar2 - param_3,param_5), iVar1 != 0)) {
    return (longlong)(iVar1 - *(int *)(param_1 + 0xa8));
  }
  return 0;
}
