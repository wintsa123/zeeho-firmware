// 功能：功能未能确认。读取 0x802004d4 的字，写入 v1+0x0 指向的字，按 v0 是否为零选择路径，经 0x802004d4 回调。
// 名称：FUN_8004bf20
// 地址：0x8004bf20
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_8004bf20(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (*pcRam802004d4)();
  uVar2 = 0;
  if (iVar1 == 0) {
    *puRam80201cf8 = *puRam80201cf8 | uRam80201418;
    *puRam80201824 = *puRam80201824 | uRam80201724;
    while ((*puRam80201824 & 0x100) != 0) {
      (*pcRam80200744)(1);
    }
    *puRam80201cf8 = *puRam80201cf8 & uRam80201548;
    uVar2 = 1;
  }
  return uVar2;
}
