// 功能：设置 mount 的过期链表项：持 namespace_sem 写锁，把 mount->mnt_expire 从原链表摘除并挂到给定 expire 链表尾部，再 namespace_unlock 释放锁。
// 名称：mnt_set_expiry
// 地址：0xc04a57ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void mnt_set_expiry(int param_1,int param_2)

{
  int *piVar1;

  down_write(&DAT_c08199b4);
  piVar1 = *(int **)(param_2 + 4);
  *(int *)(param_2 + 4) = param_1 + 0x40;
  *(int *)(param_1 + 0x40) = param_2;
  *(int **)(param_1 + 0x44) = piVar1;
  *piVar1 = param_1 + 0x40;
  namespace_unlock();
  return;
}
