// 功能：释放 inode 的 file_lock_context：取 inode+0xc0 的上下文指针，为空直接返回；若三组链表头（+0、+8、+0x10，对应 FLOCK/POSIX/LEASE）中有非自指项，则 printk 打印设备号与 i_mode 并调用 locks_dump_ctx_list 分别输出 FLOCK、POSIX、LEASE 残留锁列表；最后 kmem_cache_free(DAT_c0800a28) 归还上下文
// 名称：locks_free_lock_context
// 地址：0xc04c0218
// 组件：Linux
// 反编译器：Ghidra 12.2

void locks_free_lock_context(int param_1)

{
  uint uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0xc0);
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (((piVar2 != (int *)*piVar2) || (piVar2 + 2 != (int *)piVar2[2])) ||
     (piVar2 + 4 != (int *)piVar2[4])) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x1c) + 8);
    printk(&DAT_c0756b8c,uVar1 >> 0x14,uVar1 & 0xfffff,*(undefined4 *)(param_1 + 0x24));
    locks_dump_ctx_list(piVar2,"FLOCK");
    locks_dump_ctx_list(piVar2 + 2,"POSIX");
    locks_dump_ctx_list(piVar2 + 4,"LEASE");
  }
  kmem_cache_free(DAT_c0800a28,piVar2);
  return;
}
