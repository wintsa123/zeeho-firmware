// 功能：绑定 inode 且不允许目录出现第二个 alias：若 inode 是目录且已有 alias，则 iput 该 inode 并返回 -EMLINK；否则取父引用后 __d_instantiate。
// 名称：d_instantiate_no_diralias
// 地址：0xc04a119c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 d_instantiate_no_diralias(int param_1,ushort *param_2)

{
  if (*(int *)(param_1 + 0x84) != 0) {
                    /* WARNING: Subroutine does not return */
    dget_parent_part_0();
  }
  if (((*param_2 & 0xf000) == 0x4000) && (*(int *)(param_2 + 0x50) != 0)) {
    iput(param_2);
    return 0xfffffff0;
  }
  __d_instantiate();
  return 0;
}
