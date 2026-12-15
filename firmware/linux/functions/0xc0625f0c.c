// 功能：解除下层设备与 master 邻居之间的邻接记录：遍历 neighbor 链并调用 __netdev_adjacent_dev_remove 删除对应项，再解除其余链路。
// 名称：__netdev_adjacent_dev_unlink_neighbour
// 地址：0xc0625f0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __netdev_adjacent_dev_unlink_neighbour(int param_1,int param_2)

{
  __netdev_adjacent_dev_unlink(param_1,param_2,1);
  __netdev_adjacent_dev_remove(param_1,param_2,1,param_1 + 100);
  __netdev_adjacent_dev_remove(param_2,param_1,1,param_2 + 0x6c);
  return;
}
