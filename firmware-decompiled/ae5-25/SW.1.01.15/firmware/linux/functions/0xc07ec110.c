// 功能：功能未能确认；SCSI的初始化路径（scsi_init_procfs），调用 proc_mkdir、proc_create_data、remove_proc_entry。
// 名称：scsi_init_procfs
// 地址：0xc07ec110
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 scsi_init_procfs(void)

{
  int iVar1;
  undefined4 uVar2;

  _DAT_c0849a68 = proc_mkdir(&DAT_c076b9d8,0);
  if (_DAT_c0849a68 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    iVar1 = proc_create_data("scsi/scsi",0,0,&DAT_c06ef29c,0);
    if (iVar1 == 0) {
      remove_proc_entry(&DAT_c076b9d8,0);
      uVar2 = 0xfffffff4;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
