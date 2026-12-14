// 功能：功能未能确认。读取 0x802046e8 的字，比较 v0 与 2，调用 0x80047530。
// 名称：FUN_80047a40
// 地址：0x80047a40
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047a40(undefined4 param_1)

{
  if (1 < (byte)(*pcRam802046e8 - 2U)) {
    FUN_80047530(8);
  }
  if (*(char *)(iRam802046d8 + 1) == '\0') {
    FUN_80047a2c(param_1);
  }
  else {
    FUN_800479c8(param_1);
  }
  return;
}
