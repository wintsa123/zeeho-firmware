// 功能：初始化 sr。
// 名称：init_sr
// 地址：0xc07ec270
// 组件：Linux
// 反编译器：Ghidra 12.2

int init_sr(void)

{
  int iVar1;

  iVar1 = register_blkdev(0xb,&DAT_c076d30c);
  if ((iVar1 == 0) && (iVar1 = scsi_register_driver(&DAT_c0822b84), iVar1 != 0)) {
    unregister_blkdev(0xb,&DAT_c076d30c);
  }
  return iVar1;
}
