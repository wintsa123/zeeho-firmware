// 功能：校验块设备 SCSI ioctl 的权限：无 CAP_SYS_RAWIO 时对受限命令打印限速告警并返回 -EPERM，对安全命令放行。
// 名称：scsi_verify_blk_ioctl
// 地址：0xc0525bdc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_verify_blk_ioctl(int param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_88 [128];

  if ((param_1 != 0) && (*(int *)(param_1 + 0x34) == param_1)) {
    return 0;
  }
  if (param_2 == 0x5331) {
    return 0xfffffdfd;
  }
  if (param_2 < 0x5332) {
    if (param_2 < 0x2204) {
      if (0x2200 < param_2) {
        return 0;
      }
      iVar1 = capable(0x11);
      goto joined_r0xc0525c2e;
    }
    if ((param_2 - 0x2272 < 0x11) && ((1 << (param_2 - 0x2272 & 0xff) & 0x10009U) != 0)) {
      return 0;
    }
  }
  else {
    if (param_2 == 0x5382) {
      return 0;
    }
    if (param_2 - 0x5385 < 3) {
      return 0;
    }
  }
  iVar1 = capable(0x11);
joined_r0xc0525c2e:
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = ___ratelimit(&DAT_c081ca14,"scsi_verify_blk_ioctl");
  if (iVar1 == 0) {
    return 0xfffffdfd;
  }
  printk(&DAT_c0760e70,*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 0xc) + 0x30c,param_2);
  return 0xfffffdfd;
}
