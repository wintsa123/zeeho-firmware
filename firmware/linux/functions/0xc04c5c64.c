// 功能：构造 /proc 进程相关 inode：new_inode 分配 inode，get_next_ino 取 inode 号并填写访问/修改/变更时间，设置 proc_pid 的 inode_operations；get_task_pid 把 task 的 struct pid 挂到 inode 前部，pid 命名空间处于下级时从 task 的 cred 复制 uid/gid；失败时 iput 并返回 0。
// 名称：proc_pid_make_inode
// 地址：0xc04c5c64
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_pid_make_inode(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = new_inode();
  if (iVar1 != 0) {
    uVar2 = get_next_ino();
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    current_time(&uStack_18,iVar1);
    *(undefined4 *)(iVar1 + 0x48) = uStack_18;
    *(undefined4 *)(iVar1 + 0x4c) = uStack_14;
    *(undefined4 *)(iVar1 + 0x38) = uStack_18;
    *(undefined4 *)(iVar1 + 0x3c) = uStack_14;
    *(undefined4 *)(iVar1 + 0x40) = uStack_18;
    *(undefined4 *)(iVar1 + 0x44) = uStack_14;
    *(undefined **)(iVar1 + 0x18) = &DAT_c06d44c0;
    iVar3 = get_task_pid(param_2,0);
    *(int *)(iVar1 + -0x28) = iVar3;
    if (iVar3 != 0) {
      if (*(int *)(param_2 + 0x178) != 0) {
        if ((*(uint *)(*(int *)(param_2 + 0x178) + 0x178) & 3) != 1) {
          return iVar1;
        }
        iVar3 = *(int *)(param_2 + 0x304);
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar3 + 0x18);
      }
      return iVar1;
    }
    iput(iVar1);
  }
  return 0;
}
