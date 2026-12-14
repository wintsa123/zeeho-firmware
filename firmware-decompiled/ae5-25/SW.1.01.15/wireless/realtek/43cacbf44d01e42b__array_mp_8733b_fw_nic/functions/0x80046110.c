// 功能：功能未能确认。向 0x80204c18 写入字，向 0x80204c28 写入字，按 v1 是否为零选择路径。
// 名称：FUN_80046110
// 地址：0x80046110
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x8004612e) */

void FUN_80046110(void)

{
  uRam80204c18 = 8;
  uRam80204c2c = 0x80204c34;
  uRam80204c30 = 0;
  uRam80204c1c = 0x80204d2c;
  uRam80204d30 = 0;
  uRam80204d2c = 0;
  uRam80204c38 = 0xf8;
  uRam80204c34 = 0x80204d2c;
  uRam80204c20 = 0xf8;
  uRam80204c24 = 0xf8;
  uRam80204c28 = uRam802013f4;
  return;
}
