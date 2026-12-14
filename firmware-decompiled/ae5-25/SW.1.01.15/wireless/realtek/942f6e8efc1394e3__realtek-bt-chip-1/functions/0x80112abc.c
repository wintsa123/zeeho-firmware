// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x11c、0xfbff、0x120，返回处理结果。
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
