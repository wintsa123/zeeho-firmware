// 功能：sd 块设备 ioctl：先做块层权限校验与错误处理期间的阻塞，常规 SCSI ioctl 交给 scsi_cmd_blk_ioctl，遇到不支持时回退到 scsi_ioctl 透传 SG_IO 等命令。
// 名称：sd_ioctl
// 地址：0xc05a07fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sd_ioctl(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x48) + 0x210) + 4);
  iVar1 = scsi_verify_blk_ioctl(param_1,param_3);
  if (((iVar1 < 0) ||
      (iVar1 = scsi_ioctl_block_when_processing_errors(uVar2,param_3,(param_2 & 0x7f) >> 6),
      iVar1 != 0)) ||
     (((param_3 & 0xfffffffb) != 0x5382 &&
      (iVar1 = scsi_cmd_blk_ioctl(param_1,param_2,param_3,param_4), iVar1 != -0x19)))) {
    return;
  }
  scsi_ioctl(uVar2,param_3,param_4);
  return;
}
