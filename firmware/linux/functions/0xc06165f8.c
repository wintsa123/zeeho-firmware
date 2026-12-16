// 功能：分配 socket 专用 inode：new_inode_pseudo、取递增 inode 号、设置 S_IFSOCK 模式与 f_op，继承当前 fsuid/fsgid 并累加 sock_inuse 计数。
// 名称：sock_alloc
// 地址：0xc06165f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 * sock_alloc(void)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined1 auStack_88 [128];

  puVar1 = (undefined2 *)new_inode_pseudo(*(undefined4 *)(DAT_c0800d38 + 4));
  puVar3 = puVar1;
  if (puVar1 != (undefined2 *)0x0) {
    uVar2 = get_next_ino();
    *puVar1 = 0xc1ff;
    *(undefined4 *)(puVar1 + 0x12) = uVar2;
    puVar3 = puVar1 + -0x10;
    *(undefined4 *)(puVar1 + 2) =
         *(undefined4 *)
          (*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x308) + 0x1c);
    uVar2 = *(undefined4 *)
             (*(int *)(*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x308) + 0x20);
    *(undefined **)(puVar1 + 0xc) = &DAT_c06f7c00;
    *(undefined4 *)(puVar1 + 4) = uVar2;
    disableIRQinterrupts();
    DAT_c082e084 = DAT_c082e084 + 1;
  }
  return puVar3;
}
