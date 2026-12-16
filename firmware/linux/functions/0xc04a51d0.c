// 功能：mnt_drop_write：释放此前 mnt_want_write 取得的 mount 写计数：mnt_writers 减一并调用 __sb_end_write 释放超级块写权限。
// 名称：mnt_drop_write
// 地址：0xc04a51d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void mnt_drop_write(int param_1)

{
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  __sb_end_write(*(undefined4 *)(param_1 + 4),1);
  return;
}
