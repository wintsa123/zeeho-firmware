// 功能：sysfs wwid 读回调：调用 scsi_vpd_lun_id 从设备 VPD 页取得 LUN 标识并拷入缓冲区，成功时在末尾补换行，返回写入长度。
// 名称：sdev_show_wwid
// 地址：0xc059da28
// 组件：Linux
// 反编译器：Ghidra 12.2

int sdev_show_wwid(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 extraout_r3;
  undefined1 uVar2;

  iVar1 = scsi_vpd_lun_id(param_1 + -0xe8,param_3,0x1000);
  uVar2 = extraout_r3;
  if (0 < iVar1) {
    uVar2 = 10;
  }
  if (0 < iVar1) {
    *(undefined1 *)(param_3 + iVar1) = uVar2;
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
