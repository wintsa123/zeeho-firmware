// 功能：创建硬链接：may_linkat 检查源 inode 类型/可链接性，检查父目录写权限，调用 dir->i_op->link（带 flags），并做 __break_lease、ihold、fsnotify_link 与 d_instantiate。
// 名称：vfs_link
// 地址：0xc0499b7c
// 组件：Linux
// 反编译器：Ghidra 12.2

int vfs_link(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  puVar3 = *(ushort **)(param_1 + 0x28);
  uVar4 = *(uint *)(*(int *)(param_2 + 0x1c) + 0x25c);
  if (puVar3 == (ushort *)0x0) {
    return -2;
  }
  if (*(int *)(param_3 + 0x28) != 0) {
    return -0x11;
  }
  if (*(int *)(param_2 + 0xc) << 0x1b < 0) {
    return -2;
  }
  iVar2 = *(int *)(*(int *)(((uint)&uStack_30 & 0xffffe000) + 0xc) + 0x308);
  if ((*(int *)(iVar2 + 0x1c) == -1) || (*(int *)(iVar2 + 0x20) == -1)) {
    return -0x4b;
  }
  iVar2 = inode_permission(param_2,3);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (*(int *)(param_2 + 0x1c) != *(int *)(puVar3 + 0xe)) {
    return -0x12;
  }
  if ((*(uint *)(puVar3 + 6) & 0xc) != 0) {
    return -1;
  }
  if (*(int *)(puVar3 + 2) == -1) {
    return -1;
  }
  if (*(int *)(puVar3 + 4) == -1) {
    return -1;
  }
  if (*(int *)(*(int *)(param_2 + 0x18) + 0x18) == 0) {
    return -1;
  }
  if ((*puVar3 & 0xf000) == 0x4000) {
    return -1;
  }
  puVar5 = puVar3 + 0x32;
  down_write(puVar5);
  if ((*(uint *)(puVar3 + 0x14) == 0) && (-1 < *(int *)(puVar3 + 0x30) << 0x15)) {
    up_write(puVar5);
    return -2;
  }
  if (uVar4 != 0 && uVar4 <= *(uint *)(puVar3 + 0x14)) {
    up_write(puVar5);
    return -0x1f;
  }
  iVar2 = *(int *)(puVar3 + 0x60);
  if ((iVar2 != 0) &&
     ((piVar1 = *(int **)(iVar2 + 0x10), piVar1 != (int *)(iVar2 + 0x10) ||
      (piVar1 != (int *)*(int *)(iVar2 + 0x14))))) {
    iVar2 = __break_lease(puVar3,0x801,4);
    if (param_4 != (undefined4 *)0x0 && iVar2 == -0xb) {
      *param_4 = puVar3;
      ihold(puVar3);
      iVar2 = -0xb;
      goto LAB_c0499c74;
    }
    if (iVar2 != 0) goto LAB_c0499c74;
  }
  iVar2 = (**(code **)(*(int *)(param_2 + 0x18) + 0x18))(param_1,param_2,param_3);
  if (iVar2 == 0) {
    if (*(int *)(puVar3 + 0x30) << 0x15 < 0) {
      *(uint *)(puVar3 + 0x30) = *(uint *)(puVar3 + 0x30) & 0xfffffbff;
    }
    up_write(puVar5);
    uStack_2c = 0;
    uStack_30 = 0;
    fsnotify(puVar3,4,puVar3,2);
    uStack_30 = *(undefined4 *)(param_3 + 0x20);
    uStack_2c = 0;
    fsnotify(param_2,0x100,puVar3,2);
    return 0;
  }
LAB_c0499c74:
  up_write(puVar5);
  return iVar2;
}
