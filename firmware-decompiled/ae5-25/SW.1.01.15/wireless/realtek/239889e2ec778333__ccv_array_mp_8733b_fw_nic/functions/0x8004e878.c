// 功能：功能未能确认。读取 0x80200178 的字，调用 0x8004771c。
// 名称：FUN_8004e878
// 地址：0x8004e878
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004e878(undefined4 param_1)

{
  (*pcRam80200178)(0x802051bc,param_1,7);
  FUN_8004771c(uRam802051be);
  return;
}
