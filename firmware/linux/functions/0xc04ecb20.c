// 功能：调用 __debugfs_create_file 创建 debugfs 文件，成功后把调用方栈上传入的 size 写入 inode->i_size 字段。
// 名称：debugfs_create_file_size
// 地址：0xc04ecb20
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_create_file_size(void)

{
  int iVar1;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;

  iVar1 = __debugfs_create_file();
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x28);
    *(undefined4 *)(iVar1 + 0x30) = in_stack_00000008;
    *(undefined4 *)(iVar1 + 0x34) = in_stack_0000000c;
  }
  return;
}
