// 功能：为分区 uevent 添加环境变量：添加 PARTN（分区号）与 PARTNAME（分区名）。
// 名称：part_uevent
// 地址：0xc052626c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 part_uevent(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  add_uevent_var(param_2,"PARTN=%u",*(undefined4 *)(param_1 + 0x140),param_4,param_4);
  iVar1 = *(int *)(param_1 + 0x144);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 0x25) == '\0')) {
    return 0;
  }
  add_uevent_var(param_2,"PARTNAME=%s",iVar1 + 0x25,*(char *)(iVar1 + 0x25),param_4);
  return 0;
}
