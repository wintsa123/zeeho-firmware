// 功能：/proc/scsi/device_info 的 seq_show：进入新 devinfo 链表时输出“列表名:”，随后输出厂商、型号与标志字段。
// 名称：devinfo_seq_show
// 地址：0xc059e340
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 devinfo_seq_show(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = param_2[1];
  if ((*(int *)(*param_2 + 8) == iVar1) && (*(int *)(*param_2 + 0x10) != 0)) {
    seq_printf(param_1,"[%s]:\n");
  }
  seq_printf(param_1,"\'%.8s\' \'%.16s\' 0x%x\n",iVar1 + 8,iVar1 + 0x10,
             *(undefined4 *)(iVar1 + 0x20));
  return 0;
}
