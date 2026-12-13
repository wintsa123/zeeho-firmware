// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80115df4
// 地址：0x80115df4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80115df4(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_20 [8];
  code *local_18;

  pcVar1 = DAT_80115e50;
  (*DAT_80115e50)(param_1,param_2,5);
  local_18 = DAT_80115e54;
  (*DAT_80115e54)(param_1,DAT_80115e58,5);
  (*DAT_80115e5c)(DAT_80115e60,auStack_20);
  (*local_18)(param_1,auStack_20,5);
  bVar2 = (*DAT_80115e64)();
  if (bVar2 < 2) {
    iVar3 = (*(code *)*DAT_80115e68)();
    puVar4 = auStack_20;
    if (iVar3 == 0) {
      puVar4 = DAT_80115e58;
    }
    (*pcVar1)(param_1,puVar4,5);
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
