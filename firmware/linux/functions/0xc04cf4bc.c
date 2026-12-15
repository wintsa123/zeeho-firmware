// 功能：为 configfs 条目创建 inode 和 dentry：dentry 已有 inode 时返回 -EEXIST；configfs_new_inode 创建后按传入回调初始化，目录/符号链接走 d_instantiate，其余类型走 d_add。
// 名称：configfs_create
// 地址：0xc04cf4bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 configfs_create(int param_1,uint param_2,code *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (param_1 == 0) {
    uVar2 = 0xfffffffe;
  }
  else if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = configfs_new_inode(param_2,*(undefined4 *)(param_1 + 100),
                               *(undefined4 *)(param_1 + 0x5c));
    if (iVar1 == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x28);
      current_time(&uStack_28,iVar3);
      *(undefined4 *)(iVar3 + 0x48) = uStack_28;
      *(undefined4 *)(iVar3 + 0x4c) = uStack_24;
      *(undefined4 *)(iVar3 + 0x40) = uStack_28;
      *(undefined4 *)(iVar3 + 0x44) = uStack_24;
      (*param_3)(iVar1);
      if ((param_2 & 0xf000) == 0xa000 || (param_2 & 0xf000) == 0x4000) {
        d_instantiate(param_1,iVar1);
        lockref_get(param_1 + 0x54);
        return 0;
      }
      uVar2 = 0;
      d_add();
    }
  }
  else {
    uVar2 = 0xffffffef;
  }
  return uVar2;
}
