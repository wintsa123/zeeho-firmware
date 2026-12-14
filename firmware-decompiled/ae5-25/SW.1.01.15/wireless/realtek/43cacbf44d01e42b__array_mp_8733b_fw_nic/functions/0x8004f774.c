// 功能：功能未能确认。读写 0x80206ba1 的字节，比较 v1 与 1，调用 0x80052770。
// 名称：FUN_8004f774
// 地址：0x8004f774
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004f774(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 auStack_18 [2];
  byte bStack_16;
  undefined2 uStack_a;

  *pbRam80201b30 = *pbRam80201b30 & 0x7f;
  bVar3 = *pbRam80201b34 & 1;
  if ((*pbRam80201b34 & 1) != 0) {
    if ((bRam80206ba1 & 4) != 0) {
      if ((bRam80206ba1 & 3) == 1) {
        bVar2 = 6;
        bVar1 = *pbRam80201940;
      }
      else if ((bRam80206ba1 & 3) == 2) {
        bVar2 = 0xe;
        bVar1 = *pbRam80201940;
      }
      else {
        if ((bRam80206ba1 & 3) != 0) goto LAB_8004f7f0;
        bVar2 = 2;
        bVar1 = *pbRam80201940;
      }
      *pbRam80201940 = bVar1 | bVar2;
    }
  }
LAB_8004f7f0:
  bRam80206ba1 = bRam80206ba1 & 0xfb;
  FUN_80052770(bVar3);
  bStack_16 = bStack_16 & 0xfe | bVar3;
  auStack_18[0] = 2;
  uStack_a = 1;
  (*pcRam80200520)(auStack_18);
  return;
}
