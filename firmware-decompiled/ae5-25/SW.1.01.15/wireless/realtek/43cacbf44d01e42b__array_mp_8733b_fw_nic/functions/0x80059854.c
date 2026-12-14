// 功能：功能未能确认。读取 0x80206ba8 的字节，写入 v0+0x1a85 指向的字节，按 v1 是否为零选择路径，调用 0x8004b7d0。
// 名称：FUN_80059854
// 地址：0x80059854
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80059854(void)

{
  code *pcVar1;
  undefined1 uVar2;
  byte bVar3;

  uVar2 = uRam80206baa;
  pcVar1 = pcRam802003b8;
  if ((bRam80206ba8 & 2) != 0) {
    bVar3 = (*pcRam802003bc)(uRam80206baa);
    (*pcVar1)(uVar2,bVar3 | 0x40);
  }
  (*pcRam80200214)(0xff,0xff,0x23);
  FUN_8004b7d0();
  if ((bRam80206ba8 & 2) != 0) {
    uRam80206ba5 = 2;
  }
  return;
}
