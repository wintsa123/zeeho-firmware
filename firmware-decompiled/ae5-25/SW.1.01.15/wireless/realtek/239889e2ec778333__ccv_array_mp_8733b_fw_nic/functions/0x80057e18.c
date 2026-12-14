// 功能：功能未能确认。读取 0x80202d00 的字，写入 s0+0x0 指向的字节，比较 v1 与 6，调用 0x80057c1c。
// 名称：FUN_80057e18
// 地址：0x80057e18
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80057e18(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  uint auStack_18 [3];

  auStack_18[0] = 0;
  piVar1 = (int *)0x80202d00;
  uVar2 = 0;
  do {
    if (*piVar1 != 0) {
      auStack_18[0] = auStack_18[0] | 1 << (uVar2 & 0x1f);
    }
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (uVar2 != 6);
  uRam8020487c = 2;
  uRam8020487d = 0;
  uRam8020487e = 4;
  (*pcRam80200178)(0x80204880,auStack_18,4);
  FUN_80057c1c(param_2,0x8020487c,(char)uRam8020487e + '\x04');
  return;
}
