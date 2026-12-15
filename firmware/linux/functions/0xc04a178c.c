// 功能：为根 inode 创建根 dentry：inode 为空直接返回 NULL；否则 __d_alloc 分配 dentry 并置 d_flags 的 0x80 位，d_instantiate 绑定 inode，失败时 iput 释放 inode 并返回 NULL。
// 名称：d_make_root
// 地址：0xc04a178c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * d_make_root(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;

  puVar1 = (uint *)0x0;
  if (param_1 != 0) {
    puVar1 = (uint *)__d_alloc(*(undefined4 *)(param_1 + 0x1c),0,param_3,param_4,param_4);
    if (puVar1 == (uint *)0x0) {
      iput(param_1);
      return (uint *)0x0;
    }
    *puVar1 = *puVar1 | 0x80;
    d_instantiate(puVar1,param_1);
  }
  return puVar1;
}
