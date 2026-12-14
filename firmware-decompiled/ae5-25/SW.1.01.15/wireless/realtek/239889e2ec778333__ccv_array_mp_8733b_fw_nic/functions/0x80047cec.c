// 功能：功能未能确认。读取 0x802046d8 的字，写入 v0+0x2 指向的字节，比较 v0 与 3，调用 0x80047918。
// 名称：FUN_80047cec
// 地址：0x80047cec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047cec(void)

{
  if (*(char *)(iRam802046d8 + 1) == '\0') {
    return;
  }
  if ((*(char *)(iRam802046d8 + 1) == '\x03') && (*(char *)(iRam802046e8 + 2) == '\b')) {
    *(undefined1 *)(iRam802046e8 + 2) = 0;
  }
  else {
    if (*(char *)(iRam802046e8 + 1) == '\x05') {
      *(undefined1 *)(iRam802046e8 + 1) = 0;
      FUN_80047918();
      return;
    }
    if (*(char *)(iRam802046e8 + 1) != '\b') {
      FUN_80047530(0x1000);
      return;
    }
    *(undefined1 *)(iRam802046e8 + 1) = 0;
  }
  FUN_80047cd8();
  return;
}
