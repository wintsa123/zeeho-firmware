// 功能：清理帧缓冲 sysfs 属性：若 fb_info->flags（+0x22c）bit0 未置位说明未初始化则直接返回；否则循环对 12 组属性调用 device_remove_file 删除 sysfs 文件，并把 flags bit0 清零。
// 名称：fb_cleanup_device
// 地址：0xc054be80
// 组件：Linux
// 反编译器：Ghidra 12.2

void fb_cleanup_device(int param_1)

{
  undefined *puVar1;
  undefined *puVar2;

  if (-1 < *(int *)(param_1 + 0x22c) << 0x1f) {
    return;
  }
  puVar1 = &DAT_c081d508;
  do {
    puVar2 = puVar1 + 0x10;
    device_remove_file(*(undefined4 *)(param_1 + 0x228),puVar1);
    puVar1 = puVar2;
  } while (puVar2 != &DAT_c081d5c8);
  *(uint *)(param_1 + 0x22c) = *(uint *)(param_1 + 0x22c) & 0xfffffffe;
  return;
}
