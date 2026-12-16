// 功能：更新目录 inode 下所有子 dentry 的 fsnotify 父监视标志：若目录 inode 的 fsnotify 掩码带 FS_EVENT_ON_CHILD 且含有效子事件位，则把子 dentry 标志置上 DCACHE_FSNOTIFY_PARENT_WATCHED，否则清除该位
// 名称：__fsnotify_update_child_dentry_flags.part.0
// 地址：0xc04b8b08
// 组件：Linux
// 反编译器：Ghidra 12.2

void __fsnotify_update_child_dentry_flags_part_0(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  if ((*(uint *)(param_1 + 0x118) & 0x8000000) != 0) {
    uVar4 = *(uint *)(param_1 + 0x118) & 0x303ff;
  }
  for (piVar1 = *(int **)(param_1 + 0xa0); (piVar1 != (int *)0x0 && (piVar1 != (int *)0x80));
      piVar1 = (int *)*piVar1) {
    for (piVar2 = (int *)piVar1[-2]; piVar1 + -2 != piVar2; piVar2 = (int *)*piVar2) {
      if (piVar2[-0x12] != 0) {
        uVar3 = piVar2[-0x1c];
        if (uVar4 == 0) {
          uVar3 = uVar3 & 0xffffbfff;
        }
        else {
          uVar3 = uVar3 | 0x4000;
        }
        piVar2[-0x1c] = uVar3;
      }
    }
  }
  return;
}
