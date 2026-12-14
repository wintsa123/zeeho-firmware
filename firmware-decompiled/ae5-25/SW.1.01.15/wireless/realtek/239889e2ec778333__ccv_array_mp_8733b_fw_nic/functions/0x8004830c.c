// 功能：功能未能确认。读取 0x802001c8 的字，比较 s0 与 5，经 0x802001c8 回调。
// 名称：FUN_8004830c
// 地址：0x8004830c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004830c(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;

  param_1 = param_1 & 0xff;
  uVar3 = 0;
  do {
    if ((uVar3 & 0xff) == param_1) {
      (*pcRam802001c8)(param_1);
      (*pcRam802001d8)(param_1);
      (*pcRam802001c0)(param_1);
      (*pcRam802001e8)(param_1);
      pcVar1 = pcRam802001f0;
      uVar2 = param_1;
    }
    else {
      (*pcRam802001c4)(uVar3);
      (*pcRam802001d4)(uVar3);
      if (((bRam80205265 & 1) == 0) || ((bRam80205265 >> 1 & 7) != uVar3)) {
        (*pcRam802001bc)(uVar3);
      }
      (*pcRam802001e4)(uVar3);
      pcVar1 = pcRam802001ec;
      uVar2 = uVar3;
    }
    uVar3 = uVar3 + 1;
    (*pcVar1)(uVar2);
  } while (uVar3 != 5);
  return;
}
