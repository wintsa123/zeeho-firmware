// 功能：中止当前 usb-storage 传输：关中断清标志，若控制/bulk URB 在飞则 usb_unlink_urb，若 SG 在飞则 usb_sg_cancel。
// 名称：usb_stor_stop_transport
// 地址：0xc05cd438
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_stop_transport(int param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  byte bVar7;
  uint in_cpsr;

  disableIRQinterrupts();
  uVar1 = *(uint *)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x1c) = uVar1 & 0xfffffffe;
  bVar7 = (in_cpsr >> 0x1b & 1) != 0;
  cVar4 = (in_cpsr >> 0x1c & 1) != 0;
  cVar3 = (uVar1 & 2) != 0;
  cVar5 = (int)(uVar1 << 0x1f) < 0;
  cVar6 = uVar1 << 0x1f == 0;
  if ((bool)cVar5) {
    usb_unlink_urb(*(undefined4 *)(param_1 + 0x7c));
  }
  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0x1c);
  uVar1 = uVar2 & 0xfffffffd;
  *(uint *)(param_1 + 0x1c) = uVar1;
  if ((int)(uVar2 << 0x1e) < 0) {
    usb_sg_cancel(param_1 + 0x84,uVar1,
                  (uint)(byte)(cVar5 << 4 | cVar6 << 3 | cVar3 << 2 | cVar4 << 1 | bVar7) << 0x1b);
    return;
  }
  return;
}
