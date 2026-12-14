// 功能：解析 vmalloc= 启动参数(early_vmalloc)：memparse 解析大小；小于 16MB 时 printk 告警并钳制为 0x1000000；大于 0x3d800000(约984MB)时 printk 告警并截断为 0x3d800000；最后把 vmalloc 区域下界(全局 DAT_c07f90a8)计算为 0xff800000 减去该大小(无符号)，返回0。
// 名称：early_vmalloc
// 地址：0xc07e0f1e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
early_vmalloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = memparse(param_1,0,param_3,param_4,param_4);
  if (uVar1 < 0x1000000) {
    printk(&DAT_c0749ebc,0x10);
    uVar1 = 0x1000000;
  }
  else if (0x3d800000 < uVar1) {
    printk(&DAT_c0749eec,0x3d8);
    uVar1 = 0x3d800000;
  }
  DAT_c07f90a8 = -0x800000 - uVar1;
  return 0;
}
