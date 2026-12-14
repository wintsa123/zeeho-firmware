// 功能：功能未能确认。读取 0x802046d8 的字，写入 v1+0x3 指向的字节，比较 v0 与 6，调用 0x80047cec。
// 名称：FUN_80047d48
// 地址：0x80047d48
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047d48(void)

{
  if (*(char *)(iRam802046d8 + 1) != '\0') {
    if (*pcRam802046e8 == '\x06') {
      if (*(char *)(iRam802046d8 + 1) == '\x01') {
        pcRam802046e8[3] = pcRam802046e8[3] + '\x01';
      }
      FUN_80047cec();
    }
    else if (2 < (byte)(*pcRam802046e8 - 1U)) {
      FUN_80047530(0x10);
    }
  }
  return;
}
