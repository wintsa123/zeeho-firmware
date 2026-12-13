// 功能：功能未能确认；中断管理的初始化路径（irq_sysfs_init），调用 kset_find_obj、sysfs_create_file_ns。
// 名称：irq_sysfs_init
// 地址：0xc07e3768
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void irq_sysfs_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = kset_find_obj(_DAT_c08384d4,"irqdesc",param_3,&DAT_c08384d4,param_4);
  iVar2 = sysfs_create_file_ns(uVar1,&DAT_c080c614,0);
  if (iVar2 == 0) {
    _DAT_c083e560 = 1;
    _DAT_c083e564 = 1;
  }
  return;
}
