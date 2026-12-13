// 功能：功能未能确认；可见将 0x11f 写入 iVar3 偏移 0xc2a 处的操作。
// 名称：FUN_80115ff0
// 地址：0x80115ff0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80115ff0(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = (*DAT_80116030)();
  iVar3 = DAT_80116034;
  if (iVar4 != 0) {
    bVar1 = *(byte *)(param_1 + 0x10);
    iVar4 = DAT_80116034 + (bVar1 + 0xc3) * 0x10;
    uVar2 = *(undefined2 *)(iVar4 + 6);
    *(undefined2 *)(iVar4 + 4) = uVar2;
    *(undefined2 *)(iVar3 + 0xc2e) = uVar2;
    *(undefined2 *)(iVar3 + 0xc2a) = 0x11f;
    if (*(char *)(param_1 + 0x11) == '\x02') {
      *(byte *)(iVar3 + 0xc2a) = bVar1;
      *(undefined1 *)(iVar3 + 0xc2b) = 2;
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
