// 功能：功能未能确认。读取 0x802046c0 的字，按 v0 是否为零选择路径，调用 0x80047164。
// 名称：FUN_800479f8
// 地址：0x800479f8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800479f8(undefined4 param_1)

{
  if ((*(char *)(iRam802046c0 + 1) != '\0') && (*pcRam802046d0 == '\0')) {
    FUN_80047164();
    FUN_800479e8(param_1);
  }
  return;
}
