// 功能：填充 statfs 信息：从 param_1 所指 dentry 的 super_block 取 s_magic 写入 f_type，设置 f_bsize=0x1000(PAGE_SIZE)、f_namelen=0xff(NAME_MAX)，返回 0。
// 名称：simple_statfs
// 地址：0xc04a9960
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 simple_statfs(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x3c);
  param_2[1] = 0x1000;
  param_2[0xe] = 0xff;
  *param_2 = uVar1;
  return 0;
}
