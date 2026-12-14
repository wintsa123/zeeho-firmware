// 功能：功能未能确认。读写 0x80206b8c 的字，比较 s0 与 1001，经 0x80200744 回调。
// 名称：FUN_8004b110
// 地址：0x8004b110
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8004b110(void)

{
  short sVar1;

  *puRam80201804 = 0x8004b111;
  sVar1 = 0;
  while( true ) {
    if (*piRam80201c3c == 0) {
      return 1;
    }
    if (sVar1 == 0x3e9) break;
    sVar1 = sVar1 + 1;
    (*pcRam80200744)(0x32);
  }
  *puRam80201838 = *puRam80201838 | 0x20;
  uRam80206b8c = uRam80206b8c | 0x20;
  return 0;
}
