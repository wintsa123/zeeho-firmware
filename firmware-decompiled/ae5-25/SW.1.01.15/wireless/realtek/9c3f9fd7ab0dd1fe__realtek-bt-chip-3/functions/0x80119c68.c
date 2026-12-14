// 功能：功能未能确认。向 0x8012d588 写入字，向 0xb000adbc 写入字，按 v0 是否为零选择路径，通过 0x80119d3c 的字面量 0x80088119 转交处理。
// 名称：FUN_80119c68
// 地址：0x80119c68
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80119c68(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;

  iVar3 = iRam80119d30;
  *(undefined4 *)(iRam80119d28 + 0x6c) = uRam80119d2c;
  uVar2 = *(uint *)(iVar3 + 0xe4) | uRam80119d34;
  *(char *)(iVar3 + 0xe5) = (char)(uVar2 >> 8);
  *(char *)(iVar3 + 0xe6) = (char)(uVar2 >> 0x10);
  puVar1 = puRam80119d38;
  *(char *)(iVar3 + 0xe4) = (char)uVar2;
  *(char *)(iVar3 + 0xe7) = (char)(uVar2 >> 0x18);
  *puVar1 = *puVar1 | 0x4000;
  (*pcRam80119d3c)();
  (*(code *)*puRam80119d44)(0x21a,*puRam80119d40 | 1);
  if ((*(byte *)(iVar3 + 0x1cf) & 1) != 0) {
    (*pcRam80119d48)(8);
  }
  iVar3 = (*pcRam80119d4c)(0x8000);
  if (iVar3 == 0) {
    (*pcRam80119d48)(0x8000);
    uVar2 = (*pcRam80119d50)(0x1064,2);
    (*pcRam80119d5c)(0x1064,uRam80119d58 | uVar2 & uRam80119d54,2);
  }
  return;
}
