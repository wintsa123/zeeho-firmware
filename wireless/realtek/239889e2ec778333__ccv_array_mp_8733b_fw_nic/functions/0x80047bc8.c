// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80047b3c、FUN_80047530，根据条件分支处理。
// 名称：FUN_80047bc8
// 地址：0x80047bc8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047bc8(void)

{
  if (*(char *)(iRam802046d8 + 1) != '\0') {
    if (*pcRam802046e8 == '\a') {
      FUN_80047b3c();
    }
    else {
      FUN_80047530(0x20);
    }
  }
  return;
}
