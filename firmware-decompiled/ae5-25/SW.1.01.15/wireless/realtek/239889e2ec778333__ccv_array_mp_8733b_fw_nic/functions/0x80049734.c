// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_80049734
// 地址：0x80049734
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80049734(char param_1)

{
  uint uVar1;
  char *pcVar2;

  if (((param_1 != '\0') && (DAT_8020487a == '\0')) && (DAT_80204877 != '\0')) {
    pcVar2 = &DAT_80204e72;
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
                    /* WARNING: Treating indirect jump as return */
  return;
}
