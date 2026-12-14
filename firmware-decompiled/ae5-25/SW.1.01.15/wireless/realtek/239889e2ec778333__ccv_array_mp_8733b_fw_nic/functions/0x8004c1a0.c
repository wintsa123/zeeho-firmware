// 功能：功能未能确认。读取 0x80201824 的字，写入 v1+0x0 指向的字，调用 0x800405bc。
// 名称：FUN_8004c1a0
// 地址：0x8004c1a0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8004c1a0(void)

{
  undefined4 uVar1;
  undefined1 auStack_10 [8];

  FUN_800405bc(0);
  *puRam80201824 = *puRam80201824 | uRam80201584;
  uVar1 = (*pcRam80200494)(0x41d,1,0,5000,auStack_10);
  FUN_800495c4();
  return uVar1;
}
