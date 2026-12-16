// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：tcp_try_undo_dsack.part.0
// 地址：0xc0660cc8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
tcp_try_undo_dsack_part_0
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  char in_CY;
  char in_OV;
  byte in_Q;

  cVar2 = '\x01';
  cVar1 = '\0';
  tcp_undo_cwnd_reduction(param_1,0,param_3,param_4,param_4);
  disableIRQinterrupts();
  iRam0000009c = iRam0000009c + 1;
  return CONCAT44((uint)(byte)(cVar1 << 4 | cVar2 << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,1);
}
