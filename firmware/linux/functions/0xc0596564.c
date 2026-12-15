// 功能：发送内部 SCSI 命令（如 TUR/MEDIA REMOVAL）并检查 sense，遇到 ILLEGAL REQUEST 时打印 sense 信息。
// 名称：ioctl_internal_command.constprop.0
// 地址：0xc0596564
// 组件：Linux
// 反编译器：Ghidra 12.2

int ioctl_internal_command_constprop_0(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  byte bStack_20;
  char cStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;

  iVar1 = scsi_execute_req_flags(param_1,param_2,3,0,0,&bStack_20,param_3,5,0);
  if ((iVar1 << 4 < 0) && ((bStack_20 & 0x70) == 0x70)) {
    if (cStack_1f == '\x05') {
      if (*param_2 == '\x1e') {
        *(byte *)(param_1 + 0xa8) = *(byte *)(param_1 + 0xa8) & 0xf7;
      }
      else {
        sdev_prefix_printk(&DAT_c074e7f8,param_1,0,
                           "ioctl_internal_command: ILLEGAL REQUEST asc=0x%x ascq=0x%x\n",uStack_1e,
                           uStack_1d);
      }
    }
    else {
      if (cStack_1f == '\x06') {
        if ((int)((uint)*(byte *)(param_1 + 0xa8) << 0x1f) < 0) {
          *(byte *)(param_1 + 0xa8) = *(byte *)(param_1 + 0xa8) | 2;
          return 0;
        }
      }
      else if ((cStack_1f == '\x02') && ((int)((uint)*(byte *)(param_1 + 0xa8) << 0x1f) < 0)) {
        return iVar1;
      }
      sdev_prefix_printk(&DAT_c074e7f8,param_1,0,"ioctl_internal_command return code = %x\n",iVar1);
      scsi_print_sense_hdr(param_1,0,&bStack_20);
    }
  }
  return iVar1;
}
