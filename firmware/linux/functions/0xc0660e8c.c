// 功能：收到重复数据时发送重复 ACK：必要时设置 DSACK 扩展，然后调用 tcp_send_ack。
// 名称：tcp_send_dupack
// 地址：0xc0660e8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_send_dupack(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if ((*(int *)(param_2 + 0x1c) != *(int *)(param_2 + 0x18)) &&
     (*(int *)(param_2 + 0x18) - *(int *)(param_1 + 0x378) < 0)) {
    disableIRQinterrupts();
    iRam0000004c = iRam0000004c + 1;
    if (*(uint *)(param_1 + 0x4b8) < (uint)*(ushort *)(param_1 + 0x2ee) << 1) {
      uVar1 = 2;
    }
    else {
      uVar1 = __udivsi3(*(uint *)(param_1 + 0x4b8),(uint)*(ushort *)(param_1 + 0x2ee) << 1);
      if (0xf < uVar1) {
        uVar1 = 0x10;
      }
    }
    *(undefined4 *)(param_1 + 0x2e0) = 4;
    if (*(byte *)(param_1 + 0x2dd) < uVar1) {
      *(char *)(param_1 + 0x2dd) = (char)uVar1;
    }
    *(undefined1 *)(param_1 + 0x2de) = 0;
    if (*(byte *)(param_1 + 0x464) >> 4 != 0) {
      iVar2 = *(uint *)(param_1 + 0x378) - *(uint *)(param_2 + 0x1c);
      uVar1 = *(uint *)(param_2 + 0x1c) & ~(iVar2 >> 0x20);
      if (iVar2 < 0) {
        uVar1 = *(uint *)(param_1 + 0x378);
      }
      tcp_dsack_set_part_0(param_1,*(undefined4 *)(param_2 + 0x18),uVar1);
    }
  }
  tcp_send_ack(param_1);
  return;
}
