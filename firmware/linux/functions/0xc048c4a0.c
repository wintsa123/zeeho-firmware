// 功能：迁移前全局准备：调用 lru_add_drain_all 把各 CPU 临时 LRU 批中的页刷入 LRU 链，便于隔离
// 名称：migrate_prep
// 地址：0xc048c4a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 migrate_prep(void)

{
  lru_add_drain_all();
  return 0;
}
