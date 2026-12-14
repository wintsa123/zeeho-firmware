// 功能：功能未能确认。向 0x8012fa7f 写入字节，向 0x8012fa7d 写入字节，比较 v0 与 1，通过 0x80117ff4 的字面量 0x8003dee5 转交处理。
// 名称：FUN_80117f14
// 地址：0x80117f14
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80117f14(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  iVar6 = iRam80117fe4 + (uint)*(byte *)(iRam80117fe0 + (uint)*param_1 * 8 + 3) * 700;
  if ((*(char *)(iVar6 + 0xd0) == '\x01') &&
     (1 < *(byte *)(iRam80117fec + (uint)*(byte *)(iRam80117fe8 + 2) + 0x187))) {
    uVar3 = 0xffffffff;
    uVar7 = 0xff;
    uVar4 = 0;
    do {
      iVar1 = iRam80117fe4 + uVar4 * 700;
      if (((*(char *)(iVar1 + 0xcf) == '\x01') && (*(char *)(iVar1 + 0x206) == '\x01')) &&
         (*(char *)(iVar1 + 0xd0) == '\x01')) {
        uVar5 = *(uint *)(iVar1 + 0x3c);
        if ((uVar5 != 0xffffffff) && (uVar5 < uVar3)) {
          uVar7 = uVar4 & 0xff;
          uVar3 = uVar5;
          iVar6 = iVar1;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 10);
    uVar2 = (*(code *)*puRam80117ff0)();
    uVar3 = (*pcRam80117ff4)(uVar3,uVar2,0);
    if (uVar3 >> 1 < 0x6c) {
      iVar1 = (uVar3 >> 2) * 0x271;
    }
    else {
      iVar1 = (uVar3 >> 1) * 0x271 + -15000;
    }
    (*pcRam80117ff8)(1,iVar1,1);
    *puRam80117ffc = *(undefined1 *)(iVar6 + 0xd7);
    *puRam80118000 = *(undefined1 *)(iVar6 + 0xcc);
    *puRam80118004 = (char)uVar7;
  }
  return;
}
