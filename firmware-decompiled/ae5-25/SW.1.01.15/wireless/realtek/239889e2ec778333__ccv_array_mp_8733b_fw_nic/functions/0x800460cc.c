// 功能：功能未能确认。读写 0x80204c3c 的字，按 a0 是否为零选择路径，调用 0x80046078。
// 名称：FUN_800460cc
// 地址：0x800460cc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800460cc(int param_1)

{
  uint uVar1;
  int *piVar2;

  if (param_1 != 0) {
    piVar2 = (int *)(param_1 - iRam80204c30);
    if (((uRam80204c40 & piVar2[1]) != 0) && (*piVar2 == 0)) {
      uVar1 = ~uRam80204c40 & piVar2[1];
      piVar2[1] = uVar1;
      iRam80204c3c = uVar1 + iRam80204c3c;
      FUN_80046078();
    }
  }
  return;
}
