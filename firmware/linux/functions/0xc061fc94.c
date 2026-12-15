// 功能：刷新每 CPU 延迟释放的 skb 头缓存：若计数非零则调用 kmem_cache_free_bulk 批量归还缓存中的 skb，并清零计数。
// 名称：__kfree_skb_flush
// 地址：0xc061fc94
// 组件：Linux
// 反编译器：Ghidra 12.2

void __kfree_skb_flush(void)

{
  if (DAT_c082e1c0 == 0) {
    return;
  }
  kmem_cache_free_bulk(DAT_c0800e14,DAT_c082e1c0,&DAT_c082e1c4);
  DAT_c082e1c0 = 0;
  return;
}
