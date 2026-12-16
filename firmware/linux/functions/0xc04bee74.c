// 功能：测试文件上现有 POSIX 锁是否与新请求冲突：从 inode 的 file_lock_context（+0xc0，指针链）的 POSIX 锁链表取出每个锁，用 posix_locks_conflict 判断；无冲突则把请求 fl_type 置 F_UNLCK(2) 返回；找到冲突锁后 locks_copy_conflock 把其字段复制到请求中，并用 pid_vnr 把 fl_pid(+0x28) 转换后写回
// 名称：posix_test_lock
// 地址：0xc04bee74
// 组件：Linux
// 反编译器：Ghidra 12.2

void posix_test_lock(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x28) + 0xc0);
  if ((iVar2 == 0) ||
     ((iVar4 = iVar2 + 8, iVar4 == *(int *)(iVar2 + 8) && (iVar4 == *(int *)(iVar2 + 0xc))))) {
    *(undefined1 *)(param_2 + 0x24) = 2;
    return;
  }
  piVar3 = *(int **)(iVar2 + 8);
  while( true ) {
    if ((int *)iVar4 == piVar3) {
      *(undefined1 *)(param_2 + 0x24) = 2;
      return;
    }
    iVar2 = posix_locks_conflict(param_2,piVar3 + -1);
    if (iVar2 != 0) break;
    piVar3 = (int *)*piVar3;
  }
  locks_copy_conflock(param_2,piVar3 + -1);
  if (piVar3[0xb] == 0) {
    return;
  }
  uVar1 = pid_vnr();
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  return;
}
