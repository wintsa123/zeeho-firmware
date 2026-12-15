// 功能：帧缓冲 unlocked_ioctl 入口：由 file->private_data 校验其对应的 registered_fb[minor] 非空且一致，条件满足则调用 do_fb_ioctl 分发各 FBIO 命令，否则返回 -ENODEV。
// 名称：fb_ioctl
// 地址：0xc054a900
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fb_ioctl(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x78) ==
      (&DAT_c0800bdc)[*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) & 0xfffff] &&
      (&DAT_c0800bdc)[*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) & 0xfffff] != 0) {
    uVar1 = do_fb_ioctl();
    return uVar1;
  }
  return 0xffffffed;
}
