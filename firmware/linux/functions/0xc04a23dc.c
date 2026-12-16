// 功能：分配下一个全局 inode 编号：原子递增静态计数器，回绕时跳过 0，返回递增后的编号。
// 名称：get_next_ino
// 地址：0xc04a23dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void get_next_ino(void)

{
  DAT_c08198d8 = DAT_c08198d8 + 1;
  if (DAT_c08198d8 == 0) {
    DAT_c08198d8 = 1;
  }
  return;
}
