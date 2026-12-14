// 功能：功能未能确认。读取 0x8012f808 的字节，写入 s1+0x0 指向的字节，比较 a0 与 6，通过 0x80117184 的字面量 0x8000ee5d 转交处理。
// 名称：FUN_80117124
// 地址：0x80117124
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

/* WARNING: Removing unreachable block (ram,0x80117160) */

void FUN_80117124(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  int iVar4;

  pcVar3 = pcRam80117184;
  pbVar2 = pbRam8011717c;
  if (param_1 == 6) {
    bVar1 = *pbRam8011717c;
    iVar4 = (uint)bVar1 * 0x48;
    (*pcRam80117184)(uRam80117188,iRam80117180 + iVar4,0x18);
    (*pcVar3)(uRam80117190,iRam8011718c + iVar4,0x30);
    *pbVar2 = (byte)((bVar1 + 1) % 4);
  }
  else if (param_1 == 8) {
    (*pcRam80117194)();
  }
  return;
}
