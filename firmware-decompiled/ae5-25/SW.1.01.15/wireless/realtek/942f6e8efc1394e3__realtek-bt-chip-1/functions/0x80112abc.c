// 功能：功能未能确认。读取 0x8012d7b4 的字节，写入 v1+0x6 指向的字节，比较 v0 与 1，在 0x80112af4 经 v0 转交处理。
// 名称：FUN_80112abc
// 地址：0x80112abc
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

undefined4 FUN_80112abc(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  puVar2 = puRam80112b6c;
  iVar1 = iRam80112b64;
  if ((*(char *)(iRam80112b5c + 0x10) == '\0') || (*(char *)(iRam80112b60 + 8) != '\x01')) {
    uVar3 = 0;
    if (*(char *)(iRam80112b64 + 6) == '\x01') {
      (*(code *)*puRam80112b6c)(0x11c,*puRam80112b68 & 0xfbff);
      (*(code *)*puVar2)(0x120,*puRam80112b70 & 0xff7f);
      uVar3 = 0;
      *(undefined1 *)(iVar1 + 6) = 0;
    }
  }
  else {
    uVar3 = 1;
    if (*(char *)(iRam80112b64 + 6) == '\0') {
      (*(code *)*puRam80112b6c)(0x11c,*puRam80112b68 | 0x400);
      (*(code *)*puVar2)(0x120,*puRam80112b70 | 0x80);
      *(undefined1 *)(iVar1 + 6) = 1;
      uVar3 = 1;
    }
  }
  return uVar3;
}
