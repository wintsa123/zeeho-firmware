// 功能：初始化套接字拥塞控制状态：清零私有区，置 ca_state=OPEN，调用 ca->init，并把 snd_cwnd 设为初始窗口值。
// 名称：tcp_init_congestion_control
// 地址：0xc066e748
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_init_congestion_control(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 + 0x2c8);
  *(undefined4 *)(param_1 + 0x538) = 0;
  if (*(code **)(iVar1 + 0x10) != (code *)0x0) {
    (**(code **)(iVar1 + 0x10))();
    iVar1 = *(int *)(param_1 + 0x2c8);
  }
  uVar2 = 1 << *(sbyte *)(param_1 + 0x12);
  if ((*(uint *)(iVar1 + 0xc) & 2) == 0) {
    *(byte *)(param_1 + 0x1e0) = *(byte *)(param_1 + 0x1e0) & 0xfc;
    if (((uVar2 & 0xffffefbf) != 0) && (iVar1 = *(int *)(param_1 + 0x1c8), iVar1 != 0)) {
      if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) == 0) {
        iVar1 = 0;
      }
      *(byte *)(iVar1 + 0x41) = *(byte *)(iVar1 + 0x41) & 0xfc;
      return;
    }
  }
  else {
    *(byte *)(param_1 + 0x1e0) = *(byte *)(param_1 + 0x1e0) | 2;
    if (((uVar2 & 0xffffefbf) != 0) && (iVar1 = *(int *)(param_1 + 0x1c8), iVar1 != 0)) {
      if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) == 0) {
        iVar1 = 0;
      }
      *(byte *)(iVar1 + 0x41) = *(byte *)(iVar1 + 0x41) | 2;
    }
  }
  return;
}
