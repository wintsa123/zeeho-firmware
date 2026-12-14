// 功能：功能未能确认。读取 0x8012d7b2 的字节，写入 s0+0x2 指向的半字，比较 v0 与 1，通过 0x80112eb8 的字面量 0x80112abd 转交处理。
// 名称：FUN_80112e24
// 地址：0x80112e24
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80112e24(uint *param_1)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;

  puVar2 = puRam80112ec0;
  iVar1 = iRam80112eb4;
  if ((*param_1 & 0x202) == 0x202) {
    *(undefined2 *)(iRam80112eb4 + 2) = 0xff;
    iVar5 = (*pcRam80112eb8)();
    uVar4 = 1;
    if (iVar5 != 1) {
      if (*(char *)(iRam80112ebc + 0xe) == '\0') {
        return 0;
      }
      uVar4 = 2;
    }
    *(undefined2 *)(iVar1 + 2) = uVar4;
    uVar6 = 1;
  }
  else {
    *(undefined2 *)(iRam80112eb4 + 2) = 0;
    *(undefined2 *)(iVar1 + 4) = 0;
    puVar3 = puRam80112ec4;
    (*(code *)*puRam80112ec4)(0x11c,*puVar2 & 0xfbff);
    (*(code *)*puVar3)(0x120,*puRam80112ec8 & 0xff7f);
    *(undefined1 *)(iVar1 + 6) = 0;
    (*pcRam80112ed0)(5,0xfe,0xbf1,0x2f1c,1,uRam80112ecc,*(undefined2 *)(iVar1 + 2));
    uVar6 = 0;
  }
  return uVar6;
}
