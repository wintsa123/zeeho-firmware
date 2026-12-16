// 功能：动态分配字符设备号段：调用 __register_chrdev_region 获取区域，成功则把 major<<20|first 写入 dev_t 并返回 0
// 名称：alloc_chrdev_region
// 地址：0xc049511c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint alloc_chrdev_region(uint *param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = __register_chrdev_region(0);
  uVar2 = uVar1;
  if (uVar1 < 0xfffff001) {
    uVar2 = 0;
    *param_1 = *(uint *)(uVar1 + 8) | *(int *)(uVar1 + 4) << 0x14;
  }
  return uVar2;
}
