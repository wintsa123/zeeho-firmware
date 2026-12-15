// 功能：向 skb 追加 64 位对齐的 netlink 属性：校验尾部空间后调用 __nla_reserve_64bit，成功返回属性数据指针，空间不足返回 NULL。
// 名称：nla_reserve_64bit
// 地址：0xc05445b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nla_reserve_64bit(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_3 + 7U & 0xfffffffc;
  if (*(int *)(param_1 + 0x58) == 0) {
    if ((uint)(*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c)) < uVar2) {
      return 0;
    }
  }
  else if (uVar2 != 0) {
    return 0;
  }
  uVar1 = __nla_reserve();
  return uVar1;
}
