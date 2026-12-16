// 功能：在中断描述符 kset（irqdesc）中创建 sysfs 属性文件以导出中断描述信息，同时设置 irq sysfs 可用标志。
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
