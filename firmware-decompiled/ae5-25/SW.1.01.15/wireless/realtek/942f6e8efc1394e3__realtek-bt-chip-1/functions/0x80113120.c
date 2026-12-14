// 功能：功能未能确认。向 0x8012f826 写入半字，向 0x8012f838 写入半字，比较 v0 与 255，通过 0x8011318c 的字面量 0x800721e1 转交处理。
// 名称：FUN_80113120
// 地址：0x80113120
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80113120(void)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 auStack_18 [6];

  iVar4 = iRam80113184;
  uVar3 = 0;
  *(undefined2 *)(iRam80113184 + 10) = *(undefined2 *)(iRam80113180 + 6);
  iVar2 = iRam80113188;
  *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(iRam80113188 + 8);
  *(undefined2 *)(iVar4 + 0x16) = *(undefined2 *)(iVar2 + 10);
  *(undefined2 *)(iVar4 + 0x1c) = *(undefined2 *)(iVar2 + 0xc);
  do {
    iVar4 = iRam80113184 + uVar3 * 6;
    if (*(short *)(iVar4 + 10) == -1) {
      *(undefined1 *)(iVar4 + 0xc) = 0;
      uVar1 = 0xff;
LAB_80113168:
      *(undefined2 *)(iVar4 + 8) = uVar1;
    }
    else {
      iVar2 = (*pcRam8011318c)(*(short *)(iVar4 + 10),auStack_18);
      if (iVar2 != 0xff) {
        uVar1 = auStack_18[0];
        goto LAB_80113168;
      }
    }
    uVar3 = uVar3 + 1 & 0xff;
    if (3 < uVar3) {
      return;
    }
  } while( true );
}
