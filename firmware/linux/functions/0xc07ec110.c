// 功能：创建 /proc/scsi 目录及其 scsi 汇总文件，创建失败时逐级删除已创建项并返回 -ENOMEM。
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
