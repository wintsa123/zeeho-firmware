// 功能：极简 rename 实现：flags 只允许 RENAME_NOREPLACE(0/1)，否则返回 -EINVAL；内联检查新 dentry 是否有有效子项，非空返回 -ENOTEMPTY；新 dentry 已存在时调用 simple_unlink 并针对目录类型调整父目录链接数；目录重命名时按 S_IFDIR 判断 drop_nlink/inc_nlink 旧新父目录；最后用 current_time 刷新新旧 inode 与 dentry 时间。
// 名称：simple_rename
// 地址：0xc04a9f2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 simple_rename(int param_1,uint *param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uVar4 = param_2[10];
  uVar1 = *param_2;
  if ((param_5 & 0xfffffffe) == 0) {
    piVar2 = *(int **)(param_4 + 0x78);
    while( true ) {
      if ((int *)(param_4 + 0x78) == piVar2) {
        if (*(int *)(param_4 + 0x28) == 0) {
          if ((uVar1 & 0x600000) == 0x200000) {
            drop_nlink(param_1);
            inc_nlink(param_3);
          }
        }
        else {
          simple_unlink(param_3,param_4);
          if ((uVar1 & 0x600000) == 0x200000) {
            drop_nlink(*(undefined4 *)(param_4 + 0x28));
            drop_nlink(param_1);
          }
        }
        current_time(&uStack_28,param_1);
        *(undefined4 *)(uVar4 + 0x48) = uStack_28;
        *(undefined4 *)(uVar4 + 0x4c) = uStack_24;
        *(undefined4 *)(param_3 + 0x40) = uStack_28;
        *(undefined4 *)(param_3 + 0x44) = uStack_24;
        *(undefined4 *)(param_3 + 0x48) = uStack_28;
        *(undefined4 *)(param_3 + 0x4c) = uStack_24;
        *(undefined4 *)(param_1 + 0x40) = uStack_28;
        *(undefined4 *)(param_1 + 0x44) = uStack_24;
        *(undefined4 *)(param_1 + 0x48) = uStack_28;
        *(undefined4 *)(param_1 + 0x4c) = uStack_24;
        return 0;
      }
      if ((piVar2[-0x12] != 0) && (piVar2[-0x19] != 0)) break;
      piVar2 = (int *)*piVar2;
    }
    uVar3 = 0xffffffd9;
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}
