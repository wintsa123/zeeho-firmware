// 功能：向 skb 追加 64 位对齐的 netlink 属性：检查 skb 尾部空间，足够时调用 __nla_put_64bit 写入属性头和负载，空间不足返回 -ENOSPC。
// 名称：nla_put_64bit
// 地址：0xc05445f0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nla_put_64bit(int param_1,undefined4 param_2,size_t param_3,void *param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = param_3 + 7 & 0xfffffffc;
  if (*(int *)(param_1 + 0x58) == 0) {
    if ((uint)(*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c)) < uVar2) {
      return 0xffffffa6;
    }
  }
  else if (uVar2 != 0) {
    return 0xffffffa6;
  }
  iVar1 = __nla_reserve(param_1,param_2,param_3);
  mmiocpy((void *)(iVar1 + 4),param_4,param_3);
  return 0;
}
