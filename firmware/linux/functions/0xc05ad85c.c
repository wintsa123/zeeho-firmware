// 功能：同步 NAND 操作：获取设备、等待芯片就绪、释放设备，串行化进行中的底层操作。
// 名称：nand_sync
// 地址：0xc05ad85c
// 组件：Linux
// 反编译器：Ghidra 12.2

void nand_sync(undefined4 param_1)

{
  nand_get_device(param_1,0xd);
  nand_release_device(param_1);
  return;
}
