// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_80047014
// 地址：0x80047014
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80047014(char param_1)

{
  code *pcVar1;

  if (param_1 == '\0') {
    pcVar1 = pcRam802001ac;
  }
  else {
    pcVar1 = pcRam802001a8;
  }
  (*pcVar1)(1,uRam80201418);
  return;
}
