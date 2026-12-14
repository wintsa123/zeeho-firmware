// 功能：功能未能确认。读取 0x8020487a 的字节，写入 v0+0x27 指向的字节，比较 v1 与 16，调用 0x800496e4。
// 名称：FUN_80049734
// 地址：0x80049734
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80049734(char param_1)

{
  uint uVar1;
  char *pcVar2;

  if (param_1 != '\0') {
    if (cRam8020487a == '\0') {
      if (cRam80204877 != '\0') {
        pcVar2 = (char *)0x80204e72;
        uVar1 = 0;
        do {
          if (*pcVar2 == param_1) {
            *(undefined1 *)(uVar1 * 0x2c + -0x7fdfb18d) = 1;
            return;
          }
          uVar1 = uVar1 + 1 & 0xff;
          pcVar2 = pcVar2 + 0x2c;
        } while (uVar1 != 0x10);
      }
    }
    else if (param_1 == *(char *)((uint)bRam80204878 * 0x2c + -0x7fdfaece)) {
      FUN_800496e4(3);
    }
  }
  return;
}
