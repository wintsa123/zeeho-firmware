// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历。
// 名称：FUN_80059f1c
// 地址：0x80059f1c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80059f1c(int param_1)

{
  int iStack_8;

  iStack_8 = param_1 * 1000 << (uRam80204c28 & 0x1f);
  do {
    iStack_8 = iStack_8 + -1;
  } while (iStack_8 != 0);
  return;
}
