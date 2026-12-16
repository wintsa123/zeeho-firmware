// 功能：以偏移 0、长度 skb->len 调用内部实现，把整包 skb 映射到 scatter-gather 表并返回消耗的项数。
// 名称：skb_to_sgvec
// 地址：0xc061c46c
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_to_sgvec(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = __skb_to_sgvec();
  if (0 < iVar1) {
    iVar1 = (iVar1 + 0xfffffff) * 0x10;
    *(uint *)(param_2 + iVar1) = *(uint *)(param_2 + iVar1) & 0xfffffffe | 2;
  }
  return;
}
