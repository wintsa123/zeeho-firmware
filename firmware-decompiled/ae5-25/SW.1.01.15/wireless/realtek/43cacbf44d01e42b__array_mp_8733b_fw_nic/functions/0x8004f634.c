// 功能：功能未能确认。读取 0x80206ba1 的字节，写入 v0+0x0 指向的字节，按 v0 是否为零选择路径，调用 0x8004f508。
// 名称：FUN_8004f634
// 地址：0x8004f634
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004f634(void)

{
  if ((bRam80206ba1 & 8) != 0) {
    FUN_8004f508();
    if (sRam80206b9e == 0) {
      *puRam80201b2c = 0;
      bRam80206ba1 = bRam80206ba1 & 0xf7;
    }
    else {
      (*pcRam80200248)(0x15c,0);
    }
  }
  return;
}
