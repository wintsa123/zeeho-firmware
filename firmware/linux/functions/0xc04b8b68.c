// 功能：向父目录分发 fsnotify 事件：若 dentry 带 DCACHE_FSNOTIFY_PARENT_WATCHED 标志，取父 dentry/inode，在父 inode 掩码匹配时做 dentry 名称快照并调用 fsnotify（带 FS_EVENT_ON_CHILD 位），事件类型为 inode 事件时传文件路径/inode，否则传父目录；也负责刷新父目录的子 dentry 监视标志
// 名称：__fsnotify_parent
// 地址：0xc04b8b68
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __fsnotify_parent(int param_1,uint *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort *puVar4;
  undefined4 auStack_4c [12];

  if (param_2 == (uint *)0x0) {
    param_2 = *(uint **)(param_1 + 4);
  }
  if ((*param_2 & 0x4000) == 0) {
    return 0;
  }
  iVar1 = dget_parent(param_2);
  puVar4 = *(ushort **)(iVar1 + 0x28);
  uVar3 = *(uint *)(puVar4 + 0x8c);
  if (((int)(uVar3 << 4) < 0) && ((uVar3 & 0x303ff) != 0)) {
    uVar2 = 0;
    if ((uVar3 & param_3 & 0xf7ffffff) != 0) {
      take_dentry_name_snapshot(auStack_4c,param_2);
      if (param_1 == 0) {
        uVar2 = fsnotify(puVar4,param_3 | 0x8000000,param_2[10],2,auStack_4c[0],0);
      }
      else {
        uVar2 = fsnotify(puVar4,param_3 | 0x8000000,param_1,1,auStack_4c[0],0);
      }
      release_dentry_name_snapshot(auStack_4c);
    }
  }
  else if ((*puVar4 & 0xf000) == 0x4000) {
    uVar2 = 0;
    __fsnotify_update_child_dentry_flags_part_0(puVar4);
  }
  else {
    uVar2 = 0;
  }
  dput(iVar1);
  return uVar2;
}
