// 功能：功能未能确认。读取 0x80200214 的字，写入 s0+0x1a85 指向的字节，按 v0 是否为零选择路径，调用 0x8004b77c。
// 名称：FUN_80059a88
// 地址：0x80059a88
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80059a88(void)

{
  code *pcVar1;
  undefined1 uVar2;
  uint uVar3;

  FUN_8004b77c();
  (*pcRam80200214)(0xff,0x6f,0x24);
  uVar2 = uRam80206bc2;
  pcVar1 = pcRam802003b8;
  if ((bRam80206bc0 & 2) != 0) {
    uVar3 = (*pcRam802003bc)(uRam80206bc2);
    (*pcVar1)(uVar2,uVar3 & 0xbf);
    uRam80206bbd = 4;
  }
  return;
}
