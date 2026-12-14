// 功能：功能未能确认。读取 0x802051cb 的字节，按 v0 是否为零选择路径，经 0x80200248 回调。
// 名称：FUN_80058374
// 地址：0x80058374
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80058374(undefined4 param_1)

{
  if (cRam802051cb != '\0') {
    (*pcRam80200248)(0x150,0,param_1);
  }
  return;
}
