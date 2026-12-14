// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80047a84、FUN_80047530、FUN_80047b3c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80047b5c
// 地址：0x80047b5c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047b5c(void)

{
  char cVar1;

  if (((byte)(*(char *)(iRam802046d8 + 1) - 2U) < 2) && (pcRam802046e8[5] == '\0')) {
    *(short *)(iRam802046dc + 0x16) = *(short *)(iRam802046dc + 0x16) + 1;
  }
  cVar1 = *pcRam802046e8;
  if (cVar1 == '\x05') {
    if (pcRam802046e8[3] != '\0') {
      FUN_80047a84();
      return;
    }
  }
  else if (cVar1 != '\x06') {
    if ((byte)(cVar1 - 1U) < 3) {
      return;
    }
    FUN_80047530(4);
    return;
  }
  FUN_80047b3c();
  return;
}
