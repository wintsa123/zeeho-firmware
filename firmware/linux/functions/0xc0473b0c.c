// 功能：对 shmem 段执行 SHM_LOCK/SHM_UNLOCK：统计锁定页并调用 user_shm_lock/unlock。
// 名称：shmem_lock
// 地址：0xc0473b0c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_lock(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x10);
  disableIRQinterrupts();
  if (param_2 == 0) {
    uVar1 = 0;
    if (((uint)(param_3 != 0) & *(uint *)(iVar3 + -0x24) >> 0xd) != 0) {
      user_shm_unlock(*(undefined4 *)(iVar3 + 0x30),param_3);
      *(uint *)(iVar3 + -0x24) = *(uint *)(iVar3 + -0x24) & 0xffffdfff;
      disableIRQinterrupts();
      *(uint *)(*(int *)(param_1 + 0x8c) + 0x30) =
           *(uint *)(*(int *)(param_1 + 0x8c) + 0x30) & 0xfffffff7;
      enableIRQinterrupts();
      return 0;
    }
  }
  else if ((*(uint *)(iVar3 + -0x24) & 0x2000) == 0) {
    iVar2 = user_shm_lock(*(undefined4 *)(iVar3 + 0x30),param_3);
    if (iVar2 != 0) {
      *(uint *)(iVar3 + -0x24) = *(uint *)(iVar3 + -0x24) | 0x2000;
      disableIRQinterrupts();
      *(uint *)(*(int *)(param_1 + 0x8c) + 0x30) = *(uint *)(*(int *)(param_1 + 0x8c) + 0x30) | 8;
      enableIRQinterrupts();
      return 0;
    }
    uVar1 = 0xfffffff4;
  }
  else {
    uVar1 = 0;
  }
  enableIRQinterrupts();
  return uVar1;
}
