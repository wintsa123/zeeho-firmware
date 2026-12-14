// 功能：功能未能确认。读写 0x80206ba1 的字节，向 0x80206b9c 写入字节，按 v1 是否为零选择路径，调用 0x8004f688。
// 名称：FUN_8004f6d4
// 地址：0x8004f6d4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8004f6d4(int param_1)

{
  byte bStack_10;
  byte bStack_f;
  undefined1 uStack_e;

  (*pcRam80200178)(&bStack_10,param_1 + 8,8);
  uRam80206b9e = bStack_10 & 1;
  if ((bStack_10 & 1) == 0) {
    bRam80206ba1 = bRam80206ba1 & 0xf7;
    uRam80206b9c = 0xff;
    *puRam80201b2c = 0;
  }
  else {
    bRam80206ba1 = bRam80206ba1 | 8;
    uRam80206b9c = uStack_e;
    uRam80206b9e = (ushort)bStack_f * 5;
    FUN_8004f688(uStack_e);
    (*pcRam80200248)(0x15c,0,uRam80206b9e);
  }
  return 0;
}
