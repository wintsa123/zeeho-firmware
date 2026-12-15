// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80047cec、FUN_80047530，根据条件分支处理，读写参数对象字段。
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
