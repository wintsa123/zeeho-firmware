// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_800427ec
// 地址：0x800427ec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800427ec(byte param_1,undefined1 param_2)

{
  undefined1 auStack_18 [2];
  byte bStack_16;
  undefined1 uStack_15;
  undefined2 uStack_a;

  auStack_18[0] = 0x32;
  uStack_a = 2;
  if (param_1 < 2) {
    uStack_15 = param_2;
  }
  else {
    uStack_15 = 0xff;
  }
  bStack_16 = param_1;
  (*pcRam80200520)(auStack_18);
  return;
}
