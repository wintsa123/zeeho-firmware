// 功能：功能未能确认。读取 0x80200520 的字，写入 v1+0x10 指向的字节，调用 0x8004c9a8。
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
