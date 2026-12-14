// 功能：功能未能确认。读取 0x80200520 的字，写入 v1+0x10 指向的字节，调用 0x8004c8cc。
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
