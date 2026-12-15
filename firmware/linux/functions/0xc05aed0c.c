// 功能：注销 NAND 设备：调用 mtd_device_unregister 移除 MTD 设备并调用 nand_cleanup 清理芯片资源。
// 名称：nand_release
// 地址：0xc05aed0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_release(undefined4 param_1)

{
  mtd_device_unregister();
  nand_cleanup(param_1);
  return;
}
