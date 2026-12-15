// 功能：直接向 skb 尾部追加原始字节（不构造属性头）：用 skb_put 扩展并 mmiocpy 复制，空间不足返回 -ENOSPC。
// 名称：nla_append
// 地址：0xc054471c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nla_append(int param_1,size_t param_2,void *param_3,undefined4 param_4)

{
  void *__dest;
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  if (*(int *)(param_1 + 0x58) == 0) {
    iVar1 = *(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0x9c);
  }
  uVar2 = param_2 + 3 & 0xfffffffc;
  if (iVar1 < (int)uVar2) {
    return 0xffffffa6;
  }
  __dest = (void *)skb_put(param_1,param_2,iVar1,uVar2,param_4);
  mmiocpy(__dest,param_3,param_2);
  return 0;
}
