// 功能：功能未能确认。读写 0x80206ba4 的字，按 s0 是否为零选择路径，经 0x80200744 回调。
// 名称：FUN_80045b28
// 地址：0x80045b28
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80045b28(void)

{
  int iVar1;

  iVar1 = 10000;
  do {
    if ((*puRam80201888 & 0x3f) == 0) {
      return 1;
    }
    iVar1 = iVar1 + -1;
    (*pcRam80200744)(5);
  } while (iVar1 != 0);
  *puRam80201840 = *puRam80201840 | 0x4000;
  uRam80206ba4 = uRam80206ba4 | 0x4000;
  return 0;
}
