// 功能：功能未能确认。读写 0x80206bb9 的字节，向 0x80206bb4 写入字节，按 v1 是否为零选择路径，调用 0x8004f6a8。
// 名称：FUN_8004f6f4
// 地址：0x8004f6f4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8004f6f4(int param_1)

{
  byte bStack_10;
  byte bStack_f;
  undefined1 uStack_e;

  (*pcRam80200178)(&bStack_10,param_1 + 8,8);
  uRam80206bb6 = bStack_10 & 1;
  if ((bStack_10 & 1) == 0) {
    bRam80206bb9 = bRam80206bb9 & 0xf7;
    uRam80206bb4 = 0xff;
    *puRam80201b34 = 0;
  }
  else {
    bRam80206bb9 = bRam80206bb9 | 8;
    uRam80206bb4 = uStack_e;
    uRam80206bb6 = (ushort)bStack_f * 5;
    FUN_8004f6a8(uStack_e);
    (*pcRam80200248)(0x15c,0,uRam80206bb6);
  }
  return 0;
}
