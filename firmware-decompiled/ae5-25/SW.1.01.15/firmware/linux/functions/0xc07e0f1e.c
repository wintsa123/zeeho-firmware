// 功能：功能未能确认；可见对 memparse、printk 的调用。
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
