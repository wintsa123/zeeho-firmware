// 功能：功能未能确认。读取 0x80206bb9 的字节，写入 v0+0x0 指向的字节，按 v0 是否为零选择路径，调用 0x8004f528。
// 名称：FUN_8004f654
// 地址：0x8004f654
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004f654(void)

{
  if ((bRam80206bb9 & 8) != 0) {
    FUN_8004f528();
    if (sRam80206bb6 == 0) {
      *puRam80201b34 = 0;
      bRam80206bb9 = bRam80206bb9 & 0xf7;
    }
    else {
      (*pcRam80200248)(0x15c,0);
    }
  }
  return;
}
