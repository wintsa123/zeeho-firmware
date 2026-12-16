// 功能：恢复 sd 设备：检查设备 manage_start_stop 标志，需要时打印 Starting disk 并调用 sd_start_stop_device 启动磁盘。
// 名称：sd_resume
// 地址：0xc05a1830
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sd_resume(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x4c);
  if ((iVar3 == 0) || (-1 < (int)((uint)*(byte *)(*(int *)(iVar3 + 4) + 0xab) << 0x1c))) {
    return 0;
  }
  iVar2 = *(int *)(iVar3 + 0x140);
  if (iVar2 != 0) {
    iVar2 = iVar2 + 0xc;
  }
  sdev_prefix_printk(&DAT_c0768f14,*(int *)(iVar3 + 4),iVar2,"Starting disk\n");
  uVar1 = sd_start_stop_device(iVar3,1);
  return uVar1;
}
