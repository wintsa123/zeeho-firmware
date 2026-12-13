// 功能：初始化 sg。
// 名称：init_sg
// 地址：0xc07ec2a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint init_sg(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  if (DAT_c0822c50 < 0x1000) {
    DAT_c0822c50 = 0x1000;
    DAT_c0822c54 = 0x1000;
  }
  if (DAT_c0822c58 < 0) {
    DAT_c0822c58 = DAT_c0822c4c;
  }
  DAT_c0822c4c = DAT_c0822c58;
  uVar1 = register_chrdev_region(0x1500000,0x8000,"sg");
  if (uVar1 == 0) {
    uVar1 = __class_create(0,"scsi_generic",&DAT_c0849ae0);
    _DAT_c0849ad0 = uVar1;
    if (uVar1 < 0xfffff001) {
      _DAT_c0849ad4 = 1;
      uVar1 = scsi_register_interface(&DAT_c0822c38);
      if (uVar1 == 0) {
        _DAT_c0849ad8 = proc_mkdir("scsi/sg",0);
        if (_DAT_c0849ad8 == 0) {
          return 0;
        }
        iVar3 = 0;
        puVar4 = &DAT_c06ef678;
        do {
          iVar3 = iVar3 + 1;
          if (*(int *)(puVar4[1] + 0xc) == 0) {
            uVar2 = 0x124;
          }
          else {
            uVar2 = 0x1a4;
          }
          proc_create_data(*puVar4,uVar2,_DAT_c0849ad8,puVar4[1],0);
          puVar4 = puVar4 + 2;
        } while (iVar3 != 7);
        return 0;
      }
      class_destroy(_DAT_c0849ad0);
    }
    unregister_chrdev_region(0x1500000,0x8000);
  }
  return uVar1;
}
