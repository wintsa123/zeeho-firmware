// 功能：根据 yaffs_obj 获取 inode：检查 sb 与对象参数后用对象 inode 号调用 yaffs_iget，出错返回 0。
// 名称：yaffs_get_inode
// 地址：0xc04f00c8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint yaffs_get_inode(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;

  if (param_1 == 0) {
    if (-1 < DAT_c081a3c0 << 0x1e) {
      return 0;
    }
    printk(&DAT_c075b144);
    uVar1 = 0;
  }
  else if (param_4 == 0) {
    if (-1 < DAT_c081a3c0 << 0x1e) {
      return 0;
    }
    printk(&DAT_c075b178);
    uVar1 = 0;
  }
  else {
    if (DAT_c081a3c0 << 0x1e < 0) {
      printk(&DAT_c075b1a4,*(undefined4 *)(param_4 + 0x30));
    }
    uVar1 = yaffs_iget(param_1,*(undefined4 *)(param_4 + 0x30));
    if (0xfffff000 < uVar1) {
      return 0;
    }
  }
  return uVar1;
}
