// 功能：UFI 协议命令兼容修补：把 CDB 补零到 12 字节，并针对 INQUIRY、特定命令码与 REQUEST SENSE 设置命令字段后执行传输。
// 名称：usb_stor_ufi_command
// 地址：0xc05ccaec
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_stor_ufi_command(int param_1)

{
  char cVar1;
  char *pcVar2;
  ushort uVar3;

  uVar3 = *(ushort *)(param_1 + 0x5c);
  while (uVar3 < 0xc) {
    *(undefined1 *)(*(int *)(param_1 + 100) + (uint)uVar3) = 0;
    uVar3 = *(short *)(param_1 + 0x5c) + 1;
    *(ushort *)(param_1 + 0x5c) = uVar3;
  }
  pcVar2 = *(char **)(param_1 + 100);
  *(undefined2 *)(param_1 + 0x5c) = 0xc;
  cVar1 = *pcVar2;
  if (cVar1 == '\x12') {
    pcVar2[4] = '$';
    usb_stor_invoke_transport();
    return;
  }
  if (cVar1 == 'Z') {
    pcVar2[7] = '\0';
    *(undefined1 *)(*(int *)(param_1 + 100) + 8) = 8;
    usb_stor_invoke_transport();
    return;
  }
  if (cVar1 == '\x03') {
    pcVar2[4] = '\x12';
    usb_stor_invoke_transport();
    return;
  }
  usb_stor_invoke_transport();
  return;
}
