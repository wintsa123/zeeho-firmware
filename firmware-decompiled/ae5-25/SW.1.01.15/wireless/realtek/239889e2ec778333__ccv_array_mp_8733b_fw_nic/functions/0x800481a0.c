// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004c8cc。
// 名称：FUN_800481a0
// 地址：0x800481a0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800481a0(void)

{
  undefined1 auStack_18 [2];
  undefined1 auStack_16 [12];
  undefined2 uStack_a;

  auStack_18[0] = 0x19;
  uStack_a = 8;
  FUN_8004c8cc(auStack_16);
  (*pcRam80200520)(auStack_18);
  return;
}
