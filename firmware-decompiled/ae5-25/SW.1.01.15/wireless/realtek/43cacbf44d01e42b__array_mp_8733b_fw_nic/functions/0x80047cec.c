// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80047918、FUN_80047530、FUN_80047cd8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80047cec
// 地址：0x80047cec
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047cec(void)

{
  if (*(char *)(iRam802046c0 + 1) == '\0') {
    return;
  }
  if ((*(char *)(iRam802046c0 + 1) == '\x03') && (*(char *)(iRam802046d0 + 2) == '\b')) {
    *(undefined1 *)(iRam802046d0 + 2) = 0;
  }
  else {
    if (*(char *)(iRam802046d0 + 1) == '\x05') {
      *(undefined1 *)(iRam802046d0 + 1) = 0;
      FUN_80047918();
      return;
    }
    if (*(char *)(iRam802046d0 + 1) != '\b') {
      FUN_80047530(0x1000);
      return;
    }
    *(undefined1 *)(iRam802046d0 + 1) = 0;
  }
  FUN_80047cd8();
  return;
}
