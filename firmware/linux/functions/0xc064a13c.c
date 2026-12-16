// 功能：注销 netfilter 日志记录器：持锁遍历 13 个协议族的主/备槽位，将等于该 logger 的登记项清零，随后 synchronize_sched 等待。
// 名称：nf_log_unregister
// 地址：0xc064a13c
// 组件：Linux
// 反编译器：Ghidra 12.2

void nf_log_unregister(int param_1)

{
  int iVar1;
  int iVar2;

  mutex_lock(&DAT_c082fadc);
  iVar1 = 0;
  do {
    iVar2 = *(int *)(param_1 + 4) + iVar1 * 2;
    iVar1 = iVar1 + 1;
    if (param_1 == *(int *)(&DAT_c08019a8 + iVar2 * 4)) {
      *(undefined4 *)(&DAT_c08019a8 + iVar2 * 4) = 0;
    }
  } while (iVar1 != 0xd);
  mutex_unlock(&DAT_c082fadc);
  synchronize_sched();
  return;
}
