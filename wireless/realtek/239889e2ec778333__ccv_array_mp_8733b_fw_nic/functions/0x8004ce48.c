// 功能：依次调用 0x80200198 与 0x8020019c 两个槽，再执行三个本地初始化例程。
// 名称：FUN_8004ce48
// 地址：0x8004ce48
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004ce48(void)

{
  (*pcRam80200198)();
  (*pcRam8020019c)();
  FUN_8004cee8();
  FUN_8004ce74();
  FUN_8004ceb8();
  return;
}
