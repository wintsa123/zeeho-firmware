// 功能：功能未能确认。读写 0x80206ba4 的字，比较 s0 与 1001，经 0x80200744 回调。
// 名称：FUN_8004b184
// 地址：0x8004b184
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8004b184(void)

{
  short sVar1;

  *puRam8020180c = 0x8004b185;
  sVar1 = 0;
  while( true ) {
    if (*piRam80201c44 == 0) {
      return 1;
    }
    if (sVar1 == 0x3e9) break;
    sVar1 = sVar1 + 1;
    (*pcRam80200744)(0x32);
  }
  *puRam80201840 = *puRam80201840 | 0x20;
  uRam80206ba4 = uRam80206ba4 | 0x20;
  return 0;
}
