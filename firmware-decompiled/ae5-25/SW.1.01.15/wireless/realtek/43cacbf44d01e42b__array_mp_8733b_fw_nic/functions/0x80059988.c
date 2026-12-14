// 功能：功能未能确认。读取 0x80200214 的字，写入 v0+0x1a85 指向的字节，按 v1 是否为零选择路径，调用 0x8004b77c。
// 名称：FUN_80059988
// 地址：0x80059988
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80059988(void)

{
  FUN_8004b77c();
  (*pcRam80200214)(0xff,0,0);
  if ((bRam80206ba8 & 2) != 0) {
    uRam80206ba5 = 1;
  }
  return;
}
