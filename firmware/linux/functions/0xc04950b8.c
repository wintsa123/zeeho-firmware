// 功能：注册 chrdev_region。
// 名称：register_chrdev_region
// 地址：0xc04950b8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint register_chrdev_region(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = param_1 + param_2;
  uVar3 = param_1;
  while( true ) {
    uVar2 = ((uVar3 >> 0x14) + 1) * 0x100000;
    if (uVar4 <= uVar3) {
      return 0;
    }
    if (uVar4 <= uVar2) {
      uVar2 = uVar4;
    }
    uVar1 = __register_chrdev_region(uVar3 >> 0x14,uVar3 & 0xfffff,uVar2 - uVar3,param_3,param_4);
    if (0xfffff000 < uVar1) break;
    uVar3 = uVar2;
  }
  while (param_1 < uVar3) {
    uVar4 = ((param_1 >> 0x14) + 1) * 0x100000;
    __unregister_chrdev_region(param_1 >> 0x14,param_1 & 0xfffff,uVar4 - param_1);
    kfree();
    param_1 = uVar4;
  }
  return uVar1;
}
