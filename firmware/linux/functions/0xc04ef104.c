// 功能：读页入口：调用 yaffs_readpage_nolock 读取数据，随后 unlock_page 释放页锁并返回结果。
// 名称：yaffs_readpage
// 地址：0xc04ef104
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_readpage(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075ac1c);
  }
  uVar1 = yaffs_readpage_nolock(param_1,param_2);
  unlock_page(param_2);
  if (DAT_c081a3c0 << 0x1e < 0) {
    printk(&DAT_c075ac38);
  }
  return uVar1;
}
