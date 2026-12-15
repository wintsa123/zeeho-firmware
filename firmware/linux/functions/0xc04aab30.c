// 功能：把 inode 初始化为只读空目录的私有 inode：set_nlink(2)、i_mode=0x416d(S_IFDIR|0555)、i_op/i_fop 设为固定目录操作表，清 mode 中的 S_ISGID 位，并把 uid/gid、i_ino、大小及时间等字段置 0、大小偏移字段设为 0xc。
// 名称：make_empty_dir_inode
// 地址：0xc04aab30
// 组件：Linux
// 反编译器：Ghidra 12.2

void make_empty_dir_inode(undefined2 *param_1)

{
  set_nlink(param_1,2);
  *param_1 = 0x416d;
  *(undefined4 *)(param_1 + 0x2a) = 0xc;
  param_1[1] = param_1[1] & 0xfff7;
  *(undefined **)(param_1 + 0xc) = &DAT_c06d3200;
  *(undefined **)(param_1 + 0x5e) = &DAT_c06d3280;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  return;
}
