// 功能：初始化 yaffs_fs。
// 名称：init_yaffs_fs
// 地址：0xc07e8ba4
// 组件：Linux
// 反编译器：Ghidra 12.2

int init_yaffs_fs(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if ((DAT_c081a3c0 & 0xf0000000) != 0) {
    printk(&DAT_c075a760);
  }
  iVar2 = 0;
  __mutex_init(0xc0845d68,"&yaffs_context_lock");
  iVar1 = proc_create_data("yaffs",0x8124,0,&DAT_c081a3dc,0);
  if (iVar1 == 0) {
    iVar2 = -0xc;
  }
  else {
    for (piVar3 = &DAT_c081a3c4; *piVar3 != 0; piVar3 = piVar3 + 2) {
      if (iVar2 != 0) goto LAB_c07e8c14;
      iVar2 = register_filesystem();
      if (iVar2 == 0) {
        piVar3[1] = 1;
      }
    }
    if (iVar2 != 0) {
LAB_c07e8c14:
      for (piVar3 = &DAT_c081a3c4; *piVar3 != 0; piVar3 = piVar3 + 2) {
        if (piVar3[1] != 0) {
          unregister_filesystem();
          piVar3[1] = 0;
        }
      }
    }
  }
  return iVar2;
}
