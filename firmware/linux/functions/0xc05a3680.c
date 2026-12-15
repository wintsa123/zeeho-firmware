// 功能：光盘通用 packet 命令接口：直接调用 sr_do_ioctl 下发 CDB 并返回结果。
// 名称：sr_packet
// 地址：0xc05a3680
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sr_packet(int param_1,char *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  if ((*param_2 == 'Q') && ((int)((uint)*(byte *)(*(int *)(iVar1 + 8) + 0xac) << 0x1c) < 0)) {
    return 0xffffffa1;
  }
  if (*(int *)(param_2 + 0x24) < 1) {
    param_2[0x24] = -0x48;
    param_2[0x25] = '\v';
    param_2[0x26] = '\0';
    param_2[0x27] = '\0';
  }
  sr_do_ioctl(iVar1,param_2);
  return *(undefined4 *)(param_2 + 0x14);
}
