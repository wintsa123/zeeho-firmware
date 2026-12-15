// 功能：删除 dentry：若无其他引用（d_lockref.count==1）则 dentry_unlink_inode 解除 inode 并真正 unhash；否则仅用 ___d_drop 从哈希摘除，同时 __fsnotify_parent 发送删除通知。
// 名称：d_delete
// 地址：0xc04a0570
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void d_delete(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar1 = *(ushort *)param_1[10];
  if (param_1[0x15] == 1) {
    *param_1 = *param_1 & 0xfffffeff;
    dentry_unlink_inode();
    uVar3 = 0x40000200;
    if ((uVar1 & 0xf000) != 0x4000) {
      uVar3 = 0x200;
    }
  }
  else {
    if (param_1[3] != 0) {
      iVar2 = ___d_drop();
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
    uVar3 = 0x40000200;
    if ((uVar1 & 0xf000) != 0x4000) {
      uVar3 = 0x200;
    }
  }
  if (param_1 == (uint *)0x0) {
    __fsnotify_parent(0,_SUB_00000004,uVar3,param_4);
    return;
  }
  __fsnotify_parent(0,param_1,uVar3,param_4);
  return;
}
