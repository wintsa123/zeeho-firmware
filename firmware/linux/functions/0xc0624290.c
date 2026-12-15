// 功能：判断设备是否拥有指定上层设备：检查 rtnl 锁，遍历 upper 邻接链表比较 dev 指针，命中返回 true，否则 false。
// 名称：netdev_has_upper_dev
// 地址：0xc0624290
// 组件：Linux
// 反编译器：Ghidra 12.2

bool netdev_has_upper_dev(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x150a);
    dump_stack();
  }
  piVar2 = *(int **)(param_1 + 0x74);
  while( true ) {
    if ((int *)(param_1 + 0x74) == piVar2) {
      return false;
    }
    if (param_2 == piVar2[-3]) break;
    piVar2 = (int *)*piVar2;
  }
  return piVar2 + -3 != (int *)0x0;
}
