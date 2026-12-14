// 功能：功能未能确认。读取 0x802003a8 的字，按 v0 是否为零选择路径，调用 0x8004b8e8。
// 名称：FUN_8004b9a4
// 地址：0x8004b9a4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

int FUN_8004b9a4(int param_1)

{
  int iVar1;
  undefined1 auStack_10 [8];

  iVar1 = FUN_8004b8e8(0x134,0x4000,0x4000,10000,auStack_10);
  if (iVar1 != 0) {
    (*pcRam802003a8)();
  }
  iVar1 = 4;
  if (param_1 != 0) {
    if (*(code **)(param_1 + 0x310) != (code *)0x0) {
      iVar1 = (**(code **)(param_1 + 0x310))(param_1);
      return iVar1;
    }
    iVar1 = iRam80201c70;
    do {
      if ((*puRam80201c74 & 0x10) != 0) {
        return 0;
      }
    } while ((*psRam80201c78 == 0) && (iVar1 = iVar1 + -1, iVar1 != 0));
    iVar1 = 1;
  }
  return -iVar1;
}
