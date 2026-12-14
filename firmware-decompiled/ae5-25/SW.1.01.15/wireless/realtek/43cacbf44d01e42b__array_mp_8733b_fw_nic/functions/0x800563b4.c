// 功能：功能未能确认。读写 0x802070a1 的字节，向 0x80207094 写入字，按 v1 是否为零选择路径，经 0x802006e0 回调。
// 名称：FUN_800563b4
// 地址：0x800563b4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800563b4(void)

{
  uint *puVar1;

  cRam802070a1 = cRam802070a1 + '\x01';
  if ((char)(cRam802070a2 + '\x14') == cRam802070a1) {
    cRam802070a2 = cRam802070a1;
  }
  (*pcRam802006e0)(1);
  (*pcRam802006d8)(1);
  (*pcRam802006dc)(1);
  puVar1 = puRam80201a04;
  if ((uRam802051f0 & 0x2000000) != 0) {
    *puRam80201a04 = *puRam80201a04 & 0xffffefff;
    *puVar1 = *puVar1 & uRam80201888;
  }
  uRam80207077 = 0;
  if (uRam80201a18 == (uRam802051f0 & uRam80201a18)) {
    bRam80207075 = bRam80207075 | 0x10;
    (*pcRam8020024c)(uRam802006e8,0,bRam8020709c >> 1,1,0);
  }
  uRam80207094 = (*pcRam80200590)(bRam8020520b & 7,0);
  return;
}
