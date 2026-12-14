// 功能：功能未能确认。读取 0x8020148c 的字，写入 v1+0x0 指向的字，比较 s0 与 251，经 0x80200744 回调。
// 名称：FUN_800424f4
// 地址：0x800424f4
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800424f4(void)

{
  byte bVar1;
  int iVar2;

  iVar2 = 0;
  *puRam8020148c = *puRam8020148c & uRam80201490;
  *puRam80201494 = 0;
  *puRam80201498 = *puRam80201498 | uRam80201410;
  bVar1 = *pbRam8020149c;
  do {
    if ((bVar1 & 1) == 0) break;
    iVar2 = iVar2 + 1;
    (*pcRam80200744)(10);
    bVar1 = *pbRam8020149c;
  } while (iVar2 != 0xfb);
  *puRam802014a0 = *puRam802014a0 | uRam802013f4;
  *puRam802014a4 = uRam80206ed7;
  return;
}
