// 功能：功能未能确认。读取 0x802046d8 的字，写入 v1+0x4 指向的字节，比较 v0 与 3，调用 0x80047530。
// 名称：FUN_80047bf8
// 地址：0x80047bf8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047bf8(undefined4 param_1)

{
  if (*(char *)(iRam802046d8 + 1) == '\x03') {
    pcRam802046e8[4] = '\x01';
    if (pcRam802046e8[5] != '\0') {
      if ((1 < (byte)(*pcRam802046e8 - 5U)) && (*pcRam802046e8 != '\b')) {
        FUN_80047530(0x40);
      }
      FUN_80047b3c(param_1);
    }
  }
  return;
}
