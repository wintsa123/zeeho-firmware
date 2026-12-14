// 功能：功能未能确认。读取 0x802046e8 的字，比较 v0 与 9，调用 0x80047014。
// 名称：FUN_80047994
// 地址：0x80047994
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047994(undefined4 param_1)

{
  if (*pcRam802046e8 == '\t') {
    FUN_80047014(0);
    FUN_80047918(param_1);
  }
  else {
    FUN_80047530(0x2000);
  }
  return;
}
