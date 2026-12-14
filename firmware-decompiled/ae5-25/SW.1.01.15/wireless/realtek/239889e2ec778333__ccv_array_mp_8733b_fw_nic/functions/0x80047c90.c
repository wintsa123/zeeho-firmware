// 功能：功能未能确认。读取 0x802046d8 的字，比较 v0 与 5，调用 0x80047c48。
// 名称：FUN_80047c90
// 地址：0x80047c90
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047c90(void)

{
  char cVar1;

  if (*(char *)(iRam802046d8 + 1) != '\0') {
    cVar1 = *pcRam802046e8;
    if ((cVar1 == '\x05') || (cVar1 == '\b')) {
      FUN_80047c48();
    }
    else if ((3 < (byte)(cVar1 - 1U)) && ((cVar1 != '\t' && (cVar1 != '\x06')))) {
      FUN_80047530(0x400);
    }
  }
  return;
}
