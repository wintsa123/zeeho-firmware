// 功能：遍历 wb 的 inode 队列并按超级块批量写回：取队列头 inode 所属 sb，trylock_super 成功后调用 writeback_sb_inodes 批量写回并 up_read 释放锁；失败则将该 inode redirty_tail 后继续；累计写回数量，达到 wbc->nr_to_write 上限或队列空时返回。
// 名称：__writeback_inodes_wb
// 地址：0xc04ab5b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int __writeback_inodes_wb(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_1 + 0x14;
  if (iVar5 == *(int *)(param_1 + 0x14)) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      while( true ) {
        iVar3 = *(int *)(param_1 + 0x18);
        iVar2 = *(int *)(iVar3 + -100);
        iVar1 = trylock_super(iVar2);
        if (iVar1 == 0) break;
        iVar1 = writeback_sb_inodes(iVar2,param_1,param_2,iVar1,param_4);
        iVar4 = iVar4 + iVar1;
        up_read(iVar2 + 0x44);
        if ((iVar4 != 0) && (*param_2 < 1)) {
          return iVar4;
        }
        if (iVar5 == *(int *)(param_1 + 0x14)) {
          return iVar4;
        }
      }
      redirty_tail(iVar3 + -0x80);
    } while (iVar5 != *(int *)(param_1 + 0x14));
  }
  return iVar4;
}
