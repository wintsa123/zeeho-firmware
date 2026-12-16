// 功能：解除 dentry 与 inode 的绑定：清空 dentry->d_inode、把 dentry 从 inode 别名链表摘除，触发 __fsnotify_inode_delete 与 fsnotify 事件，最后 iput 释放 inode 引用。
// 名称：dentry_unlink_inode
// 地址：0xc04a0040
// 组件：Linux
// 反编译器：Ghidra 12.2

void dentry_unlink_inode(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;

  uVar3 = param_1[10];
  param_1[1] = param_1[1] + 1;
  puVar1 = (uint *)param_1[0x21];
  param_1[10] = 0;
  *param_1 = *param_1 & 0xfe8fffff;
  if (puVar1 != (uint *)0x0) {
    uVar2 = param_1[0x20];
    *puVar1 = uVar2;
    if (uVar2 != 0) {
      *(uint **)(uVar2 + 4) = puVar1;
    }
    param_1[0x20] = 0;
    param_1[0x21] = 0;
  }
  param_1[1] = param_1[1] + 1;
  if (*(int *)(uVar3 + 0x28) == 0) {
    fsnotify(uVar3,0x400,uVar3,2,0,0);
    __fsnotify_inode_delete(uVar3);
  }
  if ((param_1[0x16] == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(param_1[0x16] + 0x20), UNRECOVERED_JUMPTABLE == (code *)0x0
     )) {
    iput(uVar3);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0xc04a008c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar3);
  return;
}
