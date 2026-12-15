// 功能：收缩模式下的 dentry LRU 隔离回调：对加入 shrink 列表的 dentry 统一调用 d_lru_shrink_move 完成列表迁移。
// 名称：dentry_lru_isolate_shrink
// 地址：0xc04a0338
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
dentry_lru_isolate_shrink(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  d_lru_shrink_move(param_2,param_1 + -0x68,param_4);
  return 0;
}
