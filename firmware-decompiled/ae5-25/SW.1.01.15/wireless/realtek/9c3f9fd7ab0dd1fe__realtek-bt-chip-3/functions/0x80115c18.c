// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80115c18
// 地址：0x80115c18
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80115c18(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;

  pcVar1 = DAT_80115c60;
  (*DAT_80115c60)(param_1,param_2,10);
  (*DAT_80115c68)(param_1,DAT_80115c64,10);
  bVar2 = (*DAT_80115c6c)();
  if (bVar2 < 0x14) {
    iVar3 = (*(code *)*DAT_80115c70)();
    uVar4 = DAT_80115c74;
    if (iVar3 == 0) {
      uVar4 = DAT_80115c64;
    }
    (*pcVar1)(param_1,uVar4,10);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
