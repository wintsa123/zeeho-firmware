// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// 名称：FUN_801156c0
// 地址：0x801156c0
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_801156c0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char cVar4;

  iVar3 = *(int *)(DAT_80115738 + (param_1 + 0x80) * 4);
  cVar1 = (*(code *)*DAT_8011573c)(iVar3);
  cVar1 = cVar1 + *(char *)(DAT_80115740 + 0x2d);
  uVar2 = (uint)*(byte *)(iVar3 + 0x174);
  if (uVar2 != 0) {
    cVar4 = '\0';
    do {
      if ((uVar2 & 1) != 0) {
        (*DAT_80115744)(cVar4,cVar1);
      }
      uVar2 = uVar2 >> 1;
      cVar4 = cVar4 + '\x01';
    } while (uVar2 != 0);
  }
  (*(code *)*DAT_80115748)(param_1,cVar1);
  (*(code *)*DAT_8011574c)(param_1,cVar1);
                    /* WARNING: Treating indirect jump as return */
  return;
}
