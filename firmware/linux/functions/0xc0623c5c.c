// 功能：计算设备的用户可见标志：合并 dev->flags 与 gflags 中的 PROMISC/ALLMULTI 位，若设备运行则根据 operstate 设置 IFF_RUNNING，并按 carrier/dormant 状态补充 IFF_LOWER_UP、IFF_DORMANT。
// 名称：dev_get_flags
// 地址：0xc0623c5c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint dev_get_flags(int param_1)

{
  uint uVar1;

  uVar1 = *(ushort *)(param_1 + 0x148) & 0x300 | *(uint *)(param_1 + 0x140) & 0xfffcfcbf;
  if (*(int *)(param_1 + 0x30) << 0x1f < 0) {
    if (*(char *)(param_1 + 0x14c) == '\0' || *(char *)(param_1 + 0x14c) == '\x06') {
      uVar1 = uVar1 | 0x40;
    }
    if (-1 < *(int *)(param_1 + 0x30) << 0x1d) {
      uVar1 = uVar1 | 0x10000;
    }
    if (*(int *)(param_1 + 0x30) << 0x1b < 0) {
      uVar1 = uVar1 | 0x20000;
    }
  }
  return uVar1;
}
