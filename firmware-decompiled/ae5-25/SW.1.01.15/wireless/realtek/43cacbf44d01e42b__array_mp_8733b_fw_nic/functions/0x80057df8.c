// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80057bfc，根据条件分支处理，包含循环遍历。
// 名称：FUN_80057df8
// 地址：0x80057df8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057df8(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  uint auStack_18 [3];

  auStack_18[0] = 0;
  piVar1 = (int *)0x80202ce4;
  uVar2 = 0;
  do {
    if (*piVar1 != 0) {
      auStack_18[0] = auStack_18[0] | 1 << (uVar2 & 0x1f);
    }
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar2 != 6);
  uRam80204864 = 2;
  uRam80204865 = 0;
  uRam80204866 = 4;
  (*pcRam80200178)(0x80204868,auStack_18,4);
  FUN_80057bfc(param_2,0x80204864,(char)uRam80204866 + '\x04');
  return;
}
