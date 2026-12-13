// 功能：功能未能确认；可见对 proc_create_data、__class_create 的调用。
// 名称：misc_init
// 地址：0xc07eaf94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint misc_init(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = proc_create_data(&DAT_c07658a8,0,0,&DAT_c06edd84,0);
  uVar2 = __class_create(0,&DAT_c07658a8,0xc08496ec);
  _DAT_c08496e8 = uVar2;
  if (uVar2 < 0xfffff001) {
    iVar3 = __register_chrdev(10,0,0x100,&DAT_c07658a8,&DAT_c06eddfc);
    if (iVar3 == 0) {
      *(undefined4 *)(_DAT_c08496e8 + 0x18) = 0xc05698f5;
      return 0;
    }
    uVar2 = 0xfffffffb;
    printk("unable to get major %d for misc devices\n",10);
    class_destroy(_DAT_c08496e8);
  }
  if (iVar1 != 0) {
    remove_proc_entry(&DAT_c07658a8,0);
  }
  return uVar2;
}
