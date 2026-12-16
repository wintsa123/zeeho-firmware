// 功能：裁剪 netlink skb 尾部冗余空间：对线性 skb 若尾部开销超过实际数据两倍，则必要时 clone 并 pskb_expand_head 收缩到实际长度并更新 truesize。
// 名称：netlink_trim
// 地址：0xc0645f84
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int netlink_trim(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x10) != 0) {
    warn_slowpath_null("net/netlink/af_netlink.c",0x4e7,param_3,*(int *)(param_1 + 0x10),param_4);
  }
  if ((!(*(uint *)(param_1 + 0xa4) < 0xff800000 &&
        (_DAT_c0842508 + 0x800000U & 0xff800000) <= *(uint *)(param_1 + 0xa4))) &&
     (iVar2 = *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c),
     *(uint *)(param_1 + 0xac) <= (uint)(iVar2 * 2))) {
    if (*(int *)(param_1 + 0xb0) != 1) {
      iVar1 = skb_clone(param_1,param_2);
      if (iVar1 == 0) goto LAB_c0646000;
      consume_skb(param_1);
      param_1 = iVar1;
    }
    iVar1 = pskb_expand_head(param_1,0,-iVar2,param_2);
    if (iVar1 == 0) {
      *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) - iVar2;
      return param_1;
    }
  }
LAB_c0646000:
  return param_1;
}
