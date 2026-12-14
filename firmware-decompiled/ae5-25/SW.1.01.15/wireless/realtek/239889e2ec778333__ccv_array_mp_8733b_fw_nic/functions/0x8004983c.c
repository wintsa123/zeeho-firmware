// 功能：功能未能确认。读取 0x802004d4 的字，按 v0 是否为零选择路径，调用 0x80049374。
// 名称：FUN_8004983c
// 地址：0x8004983c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004983c(void)

{
  int iVar1;

  iVar1 = FUN_80049374();
  if (iVar1 == 0) {
    FUN_800497cc();
  }
  else {
    iVar1 = FUN_80040de0();
    if (iVar1 == 0) {
      iVar1 = (*pcRam802004d4)();
      if (iVar1 != 0) {
        FUN_800495f4();
      }
    }
    else {
      (*pcRam802004d4)();
    }
  }
  return;
}
