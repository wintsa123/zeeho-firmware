// 功能：加载 ramdisk。
// 名称：load_ramdisk
// 地址：0xc07deb8e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 load_ramdisk(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = simple_strtol(param_1,0,0,param_4,param_4);
  DAT_c07f6060 = uVar1 & 3;
  return 1;
}
