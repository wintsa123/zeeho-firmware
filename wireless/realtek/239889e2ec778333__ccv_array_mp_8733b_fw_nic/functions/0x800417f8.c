// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004156c。
// 名称：FUN_800417f8
// 地址：0x800417f8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800417f8(undefined1 param_1)

{
  (*pcRam8020021c)(param_1,0);
  (*pcRam80200214)(0xff,0,0);
  FUN_8004156c(1,0xc);
  return;
}
