// 功能：功能未能确认。读取 0x802003c4 的字，比较 v0 与 1，经 0x802003c4 回调。
// 名称：FUN_8004fba4
// 地址：0x8004fba4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004fba4(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (*pcRam802003c4)();
  if (iVar1 == 1) {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  (*pcRam80200444)(uVar2);
  return;
}
