// 功能：销毁 list_lru 实例：释放节点数组/每-node 的 list_lru_one 数据与锁资源，清空 node 指针。
// 名称：list_lru_destroy
// 地址：0xc0478cfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void list_lru_destroy(int *param_1)

{
  if (*param_1 != 0) {
    kfree();
    *param_1 = 0;
  }
  return;
}
