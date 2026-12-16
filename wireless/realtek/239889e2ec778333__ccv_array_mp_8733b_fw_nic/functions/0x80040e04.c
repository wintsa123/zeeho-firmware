// 功能：将首参数指向的记录首字段清零。
// 名称：FUN_80040e04
// 地址：0x80040e04
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80040e04(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}
