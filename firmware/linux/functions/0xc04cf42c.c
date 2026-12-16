// 功能：创建 configfs inode：new_inode 分配后设置 i_op/i_fop、get_next_ino 分配 inode 号，并从父 dirent 的属性快照复制模式、归属和时间戳（无快照时取当前时间）。
// 名称：configfs_new_inode
// 地址：0xc04cf42c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined2 * configfs_new_inode(undefined2 param_1,int param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;

  puVar1 = (undefined2 *)new_inode(param_3);
  if (puVar1 != (undefined2 *)0x0) {
    uVar2 = get_next_ino();
    *(undefined4 *)(puVar1 + 0x12) = uVar2;
    *(undefined **)(*(int *)(puVar1 + 0x10) + 0x2c) = &DAT_c06d6e00;
    *(undefined **)(puVar1 + 0xc) = &DAT_c06d6e80;
    iVar3 = *(int *)(param_2 + 0x30);
    if (iVar3 == 0) {
      *puVar1 = param_1;
      current_time(&uStack_18,puVar1);
      *(undefined4 *)(puVar1 + 0x24) = uStack_18;
      *(undefined4 *)(puVar1 + 0x26) = uStack_14;
      *(undefined4 *)(puVar1 + 0x20) = uStack_18;
      *(undefined4 *)(puVar1 + 0x22) = uStack_14;
      *(undefined4 *)(puVar1 + 0x1c) = uStack_18;
      *(undefined4 *)(puVar1 + 0x1e) = uStack_14;
    }
    else {
      *puVar1 = *(undefined2 *)(iVar3 + 4);
      *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(iVar3 + 8);
      *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(iVar3 + 0xc);
      uVar2 = *(undefined4 *)(iVar3 + 0x1c);
      *(undefined4 *)(puVar1 + 0x1c) = *(undefined4 *)(iVar3 + 0x18);
      *(undefined4 *)(puVar1 + 0x1e) = uVar2;
      uVar2 = *(undefined4 *)(iVar3 + 0x24);
      *(undefined4 *)(puVar1 + 0x20) = *(undefined4 *)(iVar3 + 0x20);
      *(undefined4 *)(puVar1 + 0x22) = uVar2;
      uVar2 = *(undefined4 *)(iVar3 + 0x2c);
      *(undefined4 *)(puVar1 + 0x24) = *(undefined4 *)(iVar3 + 0x28);
      *(undefined4 *)(puVar1 + 0x26) = uVar2;
    }
  }
  return puVar1;
}
