// 功能：功能未能确认。按 v0 是否为零选择路径，调用 0x80041688。
// 名称：FUN_8004fef4
// 地址：0x8004fef4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fef4(undefined1 param_1)

{
  int iVar1;

  iVar1 = FUN_80041688();
  if (iVar1 == 0) {
    FUN_80044520(param_1);
  }
  return;
}
