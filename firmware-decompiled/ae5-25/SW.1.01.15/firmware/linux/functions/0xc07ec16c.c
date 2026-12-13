// 功能：初始化 sd。
// 名称：init_sd
// 地址：0xc07ec16c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int init_sd(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  iVar3 = 0;
  do {
    uVar1 = sd_major(iVar3);
    iVar2 = register_blkdev(uVar1,&DAT_c076ca28);
    iVar4 = iVar3 + 1;
    if (iVar2 == 0) {
      uVar1 = sd_major(iVar3);
      iVar5 = iVar5 + 1;
      blk_register_region(uVar1,0x10);
    }
    iVar3 = iVar4;
  } while (iVar4 != 0x10);
  if (iVar5 == 0) {
    iVar3 = -0x13;
  }
  else {
    iVar3 = __class_register(&DAT_c0822a5c,0xc0849a90);
    if (iVar3 == 0) {
      _DAT_c0849a8c = kmem_cache_create("sd_ext_cdb",0x20,0,0,0);
      if (_DAT_c0849a8c == 0) {
        printk(&DAT_c076ca38);
        iVar3 = -0xc;
      }
      else {
        _DAT_c0849a88 = mempool_create(2,0xc0464021,0xc0464039,_DAT_c0849a8c);
        if (_DAT_c0849a88 == 0) {
          printk(&DAT_c076ca60);
          iVar3 = -0xc;
        }
        else {
          iVar3 = scsi_register_driver(&DAT_c0822a08);
          if (iVar3 == 0) {
            return 0;
          }
          mempool_destroy(_DAT_c0849a88);
        }
        kmem_cache_destroy(_DAT_c0849a8c);
      }
      class_unregister(&DAT_c0822a5c);
    }
    iVar5 = 0;
    do {
      iVar2 = iVar5 + 1;
      uVar1 = sd_major(iVar5);
      unregister_blkdev(uVar1,&DAT_c076ca28);
      iVar5 = iVar2;
    } while (iVar2 != 0x10);
  }
  return iVar3;
}
