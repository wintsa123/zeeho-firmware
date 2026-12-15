// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004c9a8。
// 名称：FUN_80048178
// 地址：0x80048178
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048178(void)

{
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [12];
  undefined2 uStack_a;

  auStack_18[0] = 0x1a;
  uStack_a = 7;
  FUN_8004c9a8(auStack_16);
  (*pcRam80200520)(auStack_18);
  return;
}
