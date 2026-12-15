// 功能：添加单个 SCSI 设备的对外入口，成功后释放 sdev 引用并返回 0。
// 名称：scsi_add_device
// 地址：0xc059cb38
// 组件：Linux
// 反编译器：Ghidra 12.2

uint scsi_add_device(void)

{
  uint uVar1;

  uVar1 = __scsi_add_device();
  if (uVar1 < 0xfffff001) {
    scsi_device_put(uVar1);
    uVar1 = 0;
  }
  return uVar1;
}
