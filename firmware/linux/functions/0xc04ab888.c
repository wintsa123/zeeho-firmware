// 功能：尝试对一个 super_block 发起写回：down_read_trylock(&sb->s_umount)(sb+0x44) 失败返回 0；成功则调用 __writeback_inodes_sb_nr(sb, nr, reason, 1) 并 up_read 释放，返回 1 表示已提交。
// 名称：try_to_writeback_inodes_sb_nr
// 地址：0xc04ab888
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
try_to_writeback_inodes_sb_nr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = down_read_trylock(param_1 + 0x44);
  if (iVar1 == 0) {
    return 0;
  }
  __writeback_inodes_sb_nr(param_1,param_2,param_3,1,param_4);
  up_read(param_1 + 0x44);
  return 1;
}
