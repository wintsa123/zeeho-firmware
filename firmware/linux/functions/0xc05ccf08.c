// 功能：对 scsi_cmnd 执行批量数据传输：使用其 scatterlist 与总长度发起 SG 传输，并计算 residual。
// 名称：usb_stor_bulk_srb
// 地址：0xc05ccf08
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_bulk_srb(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iStack_c;

  iVar1 = *(int *)(param_3 + 0x74);
  if (-1 < *(int *)(param_1 + 0x1c) << 0x1d) {
    usb_stor_bulk_transfer_sglist_part_0
              (param_1,param_2,*(undefined4 *)(param_3 + 0x68),*(undefined4 *)(param_3 + 0x6c),iVar1
               ,&iStack_c);
    iVar1 = *(int *)(param_3 + 0x74);
  }
  *(int *)(param_3 + 0x78) = iVar1 - iStack_c;
  return;
}
