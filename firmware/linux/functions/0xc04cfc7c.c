// 功能：初始化 configfs 二进制属性 inode：把 64 位 i_size 置 0，并安装 configfs 二进制文件操作表 i_fop。
// 名称：configfs_init_bin_file
// 地址：0xc04cfc7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void configfs_init_bin_file(int param_1)

{
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined **)(param_1 + 0xbc) = &DAT_c06d6f00;
  return;
}
