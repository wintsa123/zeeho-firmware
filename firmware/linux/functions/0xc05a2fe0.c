// 功能：异步完成 sd 探测：初始化块设备运行时 PM，调用 device_add_disk 注册磁盘并打印 Attached SCSI disk 与 removable 标记，失败时回滚并释放自动 PM 引用。
// 名称：sd_probe_async
// 地址：0xc05a2fe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sd_probe_async(int param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 uVar6;

  puVar4 = *(undefined4 **)(param_1 + 0x140);
  uVar6 = sd_major((*(uint *)(param_1 + 0x168) & 0xff) >> 4);
  uVar1 = (uint)((ulonglong)uVar6 >> 0x20);
  iVar5 = *(int *)(param_1 + 4);
  puVar4[0x82] = &DAT_c06ef400;
  puVar4[0x84] = param_1;
  *puVar4 = (int)uVar6;
  puVar4[1] = (uVar1 & 0xf) << 4 | uVar1 & 0xfff00;
  puVar4[2] = 0x10;
  puVar4[0x83] = *(undefined4 *)(*(int *)(param_1 + 4) + 4);
  *(undefined4 *)(iVar5 + 0x5c) = 0x200;
  *(undefined2 *)(param_1 + 0x178) = 1;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 2;
  *(byte *)(param_1 + 0x17c) = *(byte *)(param_1 + 0x17c) & 0xd0 | 0x20;
  sd_revalidate_disk(puVar4);
  puVar4[0x85] = 0x40;
  if ((int)((uint)*(byte *)(iVar5 + 0xa8) << 0x1f) < 0) {
    puVar4[0x85] = 0x41;
    puVar4[0xc] = puVar4[0xc] | 1;
  }
  blk_pm_runtime_init(*(undefined4 *)(iVar5 + 4),iVar5 + 0xe8);
  device_add_disk(iVar5 + 0xe8,puVar4);
  sd_revalidate_disk(puVar4);
  if (*(int *)(param_1 + 0x140) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x140) + 0xc;
  }
  pcVar2 = "";
  if ((*(byte *)(iVar5 + 0xa8) & 1) != 0) {
    pcVar2 = "removable ";
  }
  sdev_prefix_printk(&DAT_c0768f14,*(undefined4 *)(param_1 + 4),iVar3,"Attached SCSI %sdisk\n",
                     pcVar2);
  scsi_autopm_put_device(iVar5);
  put_device(param_1 + 8);
  return;
}
