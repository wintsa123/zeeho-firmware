// 功能：/proc/locks 的单条锁 show 回调：取当前锁条目，若其 fl_nspid 为空或 pid 在命名空间可见，则调用 lock_get_status 打印主锁（使用 seq private 的计数 +8/+0xc 和标签 DAT_c07556d8），再遍历该锁的阻塞链（+0x14），以标签 DAT_c0756b44 逐个打印等待中的锁，返回 0
// 名称：locks_show
// 地址：0xc04bed2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 locks_show(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x48);
  if ((*(int *)(param_2 + 0x24) == 0) ||
     (iVar1 = pid_nr_ns(*(int *)(param_2 + 0x24),
                        *(undefined4 *)
                         (*(int *)(*(int *)(*(int *)(param_1 + 0x44) + 0x10) + 0x1c) + 600)),
     iVar1 != 0)) {
    lock_get_status(param_1,param_2 + -0xc,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
                    &DAT_c07556d8);
    for (piVar2 = *(int **)(param_2 + 8); (int *)(param_2 + -0xc) != piVar2 + -5;
        piVar2 = (int *)*piVar2) {
      lock_get_status(param_1,piVar2 + -5,*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
                      &DAT_c0756b44);
    }
  }
  return 0;
}
