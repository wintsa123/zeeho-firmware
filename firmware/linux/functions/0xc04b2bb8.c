// 功能：块设备 inode 的简单 setter：把调用方给出的块设备指针写入 inode 私有结构偏移 -0x70 处并返回 0
// 名称：bdev_set
// 地址：0xc04b2bb8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bdev_set(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + -0x70) = *param_2;
  return 0;
}
