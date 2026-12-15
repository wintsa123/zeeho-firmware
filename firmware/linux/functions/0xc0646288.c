// 功能：netlink 顺序文件迭代器：从当前协议哈希表取下一个 socket，遍历完一个协议后切到下一个协议（0..0x1f）重新开始，全部协议结束返回 0。
// 名称：__netlink_seq_next
// 地址：0xc0646288
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __netlink_seq_next(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x48);
  while( true ) {
    while (uVar1 = rhashtable_walk_next(iVar3), 0xfffff000 < uVar1) {
      if (uVar1 != 0xfffffff5) {
        return uVar1;
      }
    }
    if (uVar1 != 0) {
      return uVar1;
    }
    rhashtable_walk_stop(iVar3);
    rhashtable_walk_exit(iVar3);
    iVar2 = *(int *)(iVar3 + 0x20) + 1;
    *(int *)(iVar3 + 0x20) = iVar2;
    if (0x1f < iVar2) break;
    uVar1 = netlink_walk_start(iVar3);
    if (uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}
