// 功能：功能未能确认。读取 0x801204e8 的字，写入 s0+0x17 指向的字节，比较 a1 与 1，通过 0x801142e8 的字面量 0x80043789 转交处理。
// 名称：FUN_80114208
// 地址：0x80114208
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

/* WARNING: Removing unreachable block (ram,0x80114250) */

void FUN_80114208(int param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if (param_1 == 0) {
    if (param_2 == 1) {
      (*(code *)*puRam801142e0)(0x2c,0x80);
    }
  }
  else if ((param_1 == 0x236) && (iVar2 = (param_2 & 0xfffffdff) - 7, iVar2 % 0xc == 0)) {
    uVar5 = 0;
    do {
      uVar3 = (*pcRam801142e8)(uVar5);
      iVar4 = iRam801142f0;
      if (uVar3 == (iVar2 / 0xc & 0xffU)) {
        iVar2 = iRam801142ec + uVar5 * 0x1c;
        *(undefined1 *)(iVar2 + 0x15) = 1;
        iVar4 = iVar4 + uVar5 * 700;
        if (*(char *)(iVar4 + 0xd0) == '\0') {
          iVar4 = (uint)*(byte *)(iVar4 + 0xcc) * 0x84;
          iVar4 = iRam801142f4 + (*(byte *)(iRam801142f4 + iVar4) & 1) * 0x40 + iVar4;
          if ((*(byte *)(iVar4 + 0x30) == uVar5) && (*(char *)(iVar4 + 0x32) == '\x02')) {
            uVar1 = *(undefined1 *)(iVar4 + 0x36);
            *(undefined1 *)(iVar2 + 0x16) = 1;
            *(undefined1 *)(iVar2 + 0x17) = uVar1;
          }
          else {
            *(undefined1 *)(iRam801142ec + uVar5 * 0x1c + 0x17) = 0;
          }
        }
        break;
      }
      uVar5 = uVar5 + 1 & 0xff;
    } while (uVar5 < 7);
  }
  (*pcRam801142e4)(param_1,param_2);
  return;
}
