// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80047b3c、FUN_80047cd8、FUN_80047530，操作全局量 LAB_80047df8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_80047d8c
// 地址：0x80047d8c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047d8c(void)

{
  undefined4 uVar1;

  if (1 < (byte)(*(char *)(iRam802046d8 + 1) - 2U)) {
    return;
  }
  pcRam802046e8[5] = '\x01';
  *(short *)(iRam802046dc + 0x14) = *(short *)(iRam802046dc + 0x14) + 1;
  if (*(char *)(iRam802046d8 + 1) == '\x02') {
    if ((byte)(*pcRam802046e8 - 5U) < 2) {
LAB_80047df8:
      FUN_80047b3c();
      return;
    }
    uVar1 = 0x80;
    if ((byte)(*pcRam802046e8 - 1U) < 3) {
      return;
    }
  }
  else {
    if (*(char *)(iRam802046d8 + 1) != '\x03') {
      return;
    }
    if (pcRam802046e8[4] == '\0') {
      if (*pcRam802046e8 == '\x05') {
        FUN_80047cd8();
        return;
      }
      if (*pcRam802046e8 == '\x06') {
        pcRam802046e8[2] = '\b';
        return;
      }
      uVar1 = 0x200;
    }
    else {
      if ((byte)(*pcRam802046e8 - 5U) < 2) goto LAB_80047df8;
      if ((byte)(*pcRam802046e8 - 1U) < 3) {
        return;
      }
      uVar1 = 0x100;
    }
  }
  FUN_80047530(uVar1);
  return;
}
