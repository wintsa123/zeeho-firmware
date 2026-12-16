// 功能：把 inode 实例绑定到 dentry：置 d_flags 的类型位、设置 d_inode、把 dentry 挂到 inode->i_dentry 别名链表（目录只保留一个 alias），若操作表实现 d_instantiate 则调用它。
// 名称：__d_instantiate
// 地址：0xc049ffbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __d_instantiate(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = d_flags_for_inode(param_2);
  if ((int)(*param_1 << 3) < 0) {
    warn_slowpath_null("fs/dcache.c",0x718);
  }
  uVar2 = *(uint *)(param_2 + 0xa0);
  param_1[0x20] = uVar2;
  if (uVar2 != 0) {
    *(uint **)(uVar2 + 4) = param_1 + 0x20;
  }
  *(undefined4 *)(param_2 + 0xa0) = param_1 + 0x20;
  param_1[0x21] = param_2 + 0xa0;
  param_1[1] = param_1[1] + 1;
  param_1[10] = param_2;
  *param_1 = uVar1 | *param_1 & 0xfe8fffff;
  param_1[1] = param_1[1] + 1;
  uVar1 = *(uint *)(*(int *)(param_1[4] + 0x28) + 0x118);
  if (((int)(uVar1 << 4) < 0) && ((uVar1 & 0x303ff) != 0)) {
    *param_1 = *param_1 | 0x4000;
    return;
  }
  *param_1 = *param_1 & 0xffffbfff;
  return;
}
