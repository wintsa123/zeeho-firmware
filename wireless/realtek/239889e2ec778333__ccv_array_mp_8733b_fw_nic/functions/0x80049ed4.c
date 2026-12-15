// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x80049ed5、0x80049ed6。
// 名称：FUN_80049ed4
// 地址：0x80049ed4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80049ed4(void)

{
  undefined4 *puVar1;

  puVar1 = puRam8020180c;
  *puRam8020180c = 0x80049ed5;
  (*pcRam802006bc)();
  *puVar1 = 0x80049ed6;
  return;
}
