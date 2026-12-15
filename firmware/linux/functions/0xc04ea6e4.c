// 功能：实例化 overlay dentry：递增父目录版本并设置 upper dentry；新 inode 路径下关联真实 inode、复制模式/时间属性后 d_instantiate；硬链接路径下递增 nlink、实例化并 d_drop。
// 名称：ovl_instantiate
// 地址：0xc04ea6e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_instantiate(int param_1,undefined2 *param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined2 *puVar2;

  ovl_dentry_version_inc(*(undefined4 *)(param_1 + 0x10));
  ovl_dentry_update(param_1,param_3);
  if (param_4 == 0) {
    ovl_inode_update(param_2,*(undefined4 *)(param_3 + 0x28));
    puVar2 = *(undefined2 **)(param_3 + 0x28);
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar2 + 2);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(puVar2 + 4);
    *param_2 = *puVar2;
    uVar1 = *(undefined4 *)(puVar2 + 0x1e);
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(puVar2 + 0x1c);
    *(undefined4 *)(param_2 + 0x1e) = uVar1;
    uVar1 = *(undefined4 *)(puVar2 + 0x22);
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(puVar2 + 0x20);
    *(undefined4 *)(param_2 + 0x22) = uVar1;
    uVar1 = *(undefined4 *)(puVar2 + 0x26);
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(puVar2 + 0x24);
    *(undefined4 *)(param_2 + 0x26) = uVar1;
    d_instantiate(param_1,param_2,param_2 + 0x1c,0);
    return;
  }
  if (*(uint *)(param_3 + 0x28) != (*(uint *)(param_2 + 0x90) & 0xfffffffe)) {
    warn_slowpath_null("fs/overlayfs/dir.c",0xb3);
  }
  inc_nlink(param_2);
  d_instantiate(param_1,param_2);
  d_drop(param_1);
  return;
}
