// 功能：netlink socket 顺序文件起始：重置遍历器的协议索引并启动哈希遍历，按 *pos 跳过前 N 个 socket 后返回下一个条目。
// 名称：netlink_seq_start
// 地址：0xc0646538
// 组件：Linux
// 反编译器：Ghidra 12.2

uint netlink_seq_start(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x20) = 0;
  uVar1 = netlink_walk_start();
  if (uVar1 == 0) {
    iVar2 = *param_2;
    iVar3 = param_2[1];
    if (iVar2 == 0 && iVar3 == 0) {
      return 1;
    }
    do {
      uVar1 = __netlink_seq_next(param_1);
      bVar4 = iVar2 != 0;
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + -1 + (uint)bVar4;
      if (uVar1 == 0 || iVar2 == 0 && iVar3 == 0) {
        return uVar1;
      }
    } while (uVar1 < 0xfffff001);
  }
  return uVar1;
}
