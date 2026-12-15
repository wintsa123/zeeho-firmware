// 功能：判断设备是否存在任意上层邻接：检查 rtnl 锁后判断 adj_list.upper 是否非空并返回布尔值。
// 名称：netdev_has_any_upper_dev
// 地址：0xc06242e8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool netdev_has_any_upper_dev(int param_1)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x1519);
    dump_stack();
  }
  return (int *)(param_1 + 0x74) != *(int **)(param_1 + 0x74);
}
