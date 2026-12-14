// 功能：功能未能确认。读取 0x80200520 的字，写入 a1+0x10 指向的字节，比较 a0 与 2，经 0x80200520 回调。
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
