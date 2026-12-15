// 功能：按标志查找设备（写路径）：检查 rtnl 锁（否则打印 net/core/dev.c:0x3cb 并 dump_stack），遍历设备链表比较 (dev->flags & mask) 是否符合给定标志，返回匹配 dev。
// 名称：__dev_get_by_flags
// 地址：0xc0624204
// 组件：Linux
// 反编译器：Ghidra 12.2

int __dev_get_by_flags(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x3cb);
    dump_stack();
  }
  piVar2 = *(int **)(param_1 + 0xa0);
  while( true ) {
    if ((int *)(param_1 + 0xa0) == piVar2) {
      return 0;
    }
    if (((piVar2[0x43] ^ param_2) & param_3) == 0) break;
    piVar2 = (int *)*piVar2;
  }
  return (int)(piVar2 + -0xd);
}
