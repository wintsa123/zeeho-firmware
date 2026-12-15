// 功能：彻底释放 skb：先释放 head state 与数据区，再将 skb 控制块还给对应缓存。
// 名称：__kfree_skb
// 地址：0xc061b758
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kfree_skb(undefined4 param_1)

{
  skb_release_all();
  kfree_skbmem(param_1);
  return;
}
