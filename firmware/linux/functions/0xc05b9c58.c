// 功能：判断 hub 端口是否需要 warm reset：依据端口特性与设备连接状态返回标志。
// 名称：hub_port_warm_reset_required
// 地址：0xc05b9c58
// 组件：Linux
// 反编译器：Ghidra 12.2

bool hub_port_warm_reset_required(uint param_1,uint param_2,ushort param_3)

{
  uint uVar1;

  if (*(char *)(*(int *)(param_1 + 4) + 0x1ae) != '\x03') {
    return false;
  }
  uVar1 = param_2 + 0x1f & (int)param_2 >> 0x20;
  if (param_1 < 0xffffffb4) {
    uVar1 = param_2;
  }
  if ((int)((*(uint *)(param_1 + 0x4c + ((int)uVar1 >> 5) * 4) >> (param_2 & 0x1f)) << 0x1f) < 0) {
    return true;
  }
  return ((param_3 & 0x1e0) - 0xc0 & 0xff7f) == 0;
}
