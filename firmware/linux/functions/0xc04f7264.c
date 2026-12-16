// 功能：安装 MTD 驱动回调表：把 yaffs_mtd_write/read/erase/markbad/checkbad/init/deinit 七个函数指针写入 dev 的 +0x80..+0x98。
// 名称：yaffs_mtd_drv_install
// 地址：0xc04f7264
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_mtd_drv_install(int param_1)

{
  *(undefined4 *)(param_1 + 0x80) = 0xc04f70d5;
  *(undefined4 *)(param_1 + 0x84) = 0xc04f6ffd;
  *(undefined4 *)(param_1 + 0x88) = 0xc04f6f25;
  *(undefined4 *)(param_1 + 0x8c) = 0xc04f6fb5;
  *(undefined4 *)(param_1 + 0x90) = 0xc04f6f6d;
  *(undefined4 *)(param_1 + 0x94) = 0xc04f6f21;
  *(undefined4 *)(param_1 + 0x98) = 0xc04f7221;
  return;
}
