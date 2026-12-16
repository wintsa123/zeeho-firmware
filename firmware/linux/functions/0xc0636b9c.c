// 功能：在 skb 线性区定位嵌套 netlink 属性：先校验外层 nlattr 长度，再在外层负载内调用 nla_find 查找指定类型，返回相对 skb->data 的偏移，失败返回 0。
// 名称：__skb_get_nlattr_nest
// 地址：0xc0636b9c
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong __skb_get_nlattr_nest
                   (int param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                   undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (((*(int *)(param_1 + 0x58) == 0) && (uVar3 = *(uint *)(param_1 + 0x54), 3 < uVar3)) &&
     (param_3 <= uVar3 - 4)) {
    uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0xa8) + param_3);
    if ((uVar2 <= uVar3 - param_3) &&
       (iVar1 = nla_find(*(int *)(param_1 + 0xa8) + param_3 + 4,uVar2 - 4,param_5,uVar3 - param_3,
                         param_4), iVar1 != 0)) {
      return (longlong)(iVar1 - *(int *)(param_1 + 0xa8));
    }
  }
  return 0;
}
