// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80047530、FUN_80047b3c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80047bf8
// 地址：0x80047bf8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047bf8(undefined4 param_1)

{
  if (*(char *)(iRam802046c0 + 1) == '\x03') {
    pcRam802046d0[4] = '\x01';
    if (pcRam802046d0[5] != '\0') {
      if ((1 < (byte)(*pcRam802046d0 - 5U)) && (*pcRam802046d0 != '\b')) {
        FUN_80047530(0x40);
      }
      FUN_80047b3c(param_1);
    }
  }
  return;
}
