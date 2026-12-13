// 功能：初始化 mtd。
// 名称：init_mtd
// 地址：0xc07ec380
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int init_mtd(void)

{
  int iVar1;

  iVar1 = __class_register(&DAT_c0822cac,&DAT_c0849c38);
  if (iVar1 == 0) {
    iVar1 = bdi_init(0xc0849b00);
    if ((iVar1 == 0) && (iVar1 = bdi_register(0xc0849b00,0,"%s",&DAT_c0747b88), iVar1 == 0)) {
      _DAT_c0849af8 = proc_create_data(&DAT_c0747b88,0,0,&DAT_c06efa9c,0);
      iVar1 = init_mtdchar();
      if (iVar1 == 0) {
        return 0;
      }
      if (_DAT_c0849af8 != 0) {
        remove_proc_entry(&DAT_c0747b88,0);
      }
    }
    else {
      bdi_destroy(0xc0849b00);
    }
    class_unregister(&DAT_c0822cac);
  }
  printk(&DAT_c076dc4c,iVar1);
  return iVar1;
}
