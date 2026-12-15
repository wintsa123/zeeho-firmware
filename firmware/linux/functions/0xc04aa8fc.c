// 功能：分配匿名 inode：new_inode_pseudo 创建 inode，get_next_ino 赋 inode 号；设置 i_mode=0x180、i_size=7、从当前进程 cred(任务+0x308) 取 uid/gid，置 S_PRIVATE(0x200) 标志，设置 mapping 的 a_ops 与操作表并用 current_time 填充 atime/mtime/ctime；失败返回 ERR_PTR(-ENOMEM)。
// 名称：alloc_anon_inode
// 地址：0xc04aa8fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 * alloc_anon_inode(void)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;

  puVar1 = (undefined2 *)new_inode_pseudo();
  puVar3 = (undefined2 *)&DAT_fffffff4;
  if (puVar1 != (undefined2 *)0x0) {
    uVar2 = get_next_ino();
    *(undefined4 *)(puVar1 + 0x12) = uVar2;
    *(undefined **)(*(int *)(puVar1 + 0x10) + 0x2c) = &DAT_c06d314c;
    *puVar1 = 0x180;
    *(undefined4 *)(puVar1 + 0x30) = 7;
    *(undefined4 *)(puVar1 + 2) =
         *(undefined4 *)(*(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x308) + 0x1c);
    *(undefined4 *)(puVar1 + 4) =
         *(undefined4 *)(*(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x308) + 0x20);
    *(uint *)(puVar1 + 6) = *(uint *)(puVar1 + 6) | 0x200;
    current_time(&uStack_18,puVar1);
    *(undefined4 *)(puVar1 + 0x24) = uStack_18;
    *(undefined4 *)(puVar1 + 0x26) = uStack_14;
    *(undefined4 *)(puVar1 + 0x20) = uStack_18;
    *(undefined4 *)(puVar1 + 0x22) = uStack_14;
    *(undefined4 *)(puVar1 + 0x1c) = uStack_18;
    *(undefined4 *)(puVar1 + 0x1e) = uStack_14;
    puVar3 = puVar1;
  }
  return puVar3;
}
