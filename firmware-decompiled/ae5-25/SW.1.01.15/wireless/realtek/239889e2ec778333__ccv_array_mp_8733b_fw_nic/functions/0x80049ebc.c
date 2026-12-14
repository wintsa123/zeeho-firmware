// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x80049ebd、0x80049ebe。
// 名称：FUN_80049ebc
// 地址：0x80049ebc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80049ebc(void)

{
  undefined4 *puVar1;

  puVar1 = puRam8020180c;
  *puRam8020180c = 0x80049ebd;
  *puVar1 = 0x80049ebe;
  return;
}
