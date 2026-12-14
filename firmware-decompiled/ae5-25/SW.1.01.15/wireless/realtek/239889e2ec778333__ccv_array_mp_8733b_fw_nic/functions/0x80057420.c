// 功能：功能未能确认。读取 0x80200520 的字，写入 v1+0x10 指向的字节，经 0x80200520 回调。
// 名称：FUN_80057420
// 地址：0x80057420
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057420(undefined1 param_1)

{
  undefined1 auStack_18 [2];
  undefined1 uStack_16;
  undefined2 uStack_a;

  auStack_18[0] = 0x22;
  uStack_a = 1;
  uStack_16 = param_1;
  (*pcRam80200520)(auStack_18);
  return;
}
