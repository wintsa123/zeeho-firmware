// 功能：功能未能确认。读写 0x802070b9 的字节，向 0x802070ac 写入字，按 v1 是否为零选择路径，经 0x802006e0 回调。
// 名称：FUN_800563d4
// 地址：0x800563d4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800563d4(void)

{
  uint *puVar1;

  cRam802070b9 = cRam802070b9 + '\x01';
  if ((char)(cRam802070ba + '\x14') == cRam802070b9) {
    cRam802070ba = cRam802070b9;
  }
  (*pcRam802006e0)(1);
  (*pcRam802006d8)(1);
  (*pcRam802006dc)(1);
  puVar1 = puRam80201a0c;
  if ((uRam80205208 & 0x2000000) != 0) {
    *puRam80201a0c = *puRam80201a0c & 0xffffefff;
    *puVar1 = *puVar1 & uRam80201890;
  }
  uRam8020708f = 0;
  if (uRam80201a20 == (uRam80205208 & uRam80201a20)) {
    bRam8020708d = bRam8020708d | 0x10;
    (*pcRam8020024c)(uRam802006e8,0,bRam802070b4 >> 1,1,0);
  }
  uRam802070ac = (*pcRam80200590)(bRam80205223 & 7,0);
  return;
}
