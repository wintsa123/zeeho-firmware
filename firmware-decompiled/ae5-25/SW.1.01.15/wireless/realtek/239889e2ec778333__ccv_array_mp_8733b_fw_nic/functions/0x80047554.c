// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80047ef1。
// 名称：FUN_80047554
// 地址：0x80047554
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047554(void)

{
  if (*pcRam802046e8 == '\t') {
    (*pcRam8020024c)(0x80047ef1,0,5,1,0);
  }
  return;
}
