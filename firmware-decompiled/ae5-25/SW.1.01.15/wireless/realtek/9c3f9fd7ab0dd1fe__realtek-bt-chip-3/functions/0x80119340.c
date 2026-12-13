// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80119340
// 地址：0x80119340
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_80119340(int param_1,undefined4 param_2,undefined1 *param_3,char *param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;

  pcVar2 = DAT_801193c0;
  puVar1 = DAT_801193bc;
  iVar4 = (*(code *)*DAT_801193bc)(*DAT_801193c0,0);
  iVar5 = (*(code *)*puVar1)(*pcVar2 - *(char *)(DAT_801193c4 + 0x12) * *DAT_801193c8,0);
  if (param_1 <= iVar4) {
    param_1 = iVar4;
  }
  if ((char)param_1 < iVar5) {
    iVar5 = param_1;
  }
  *param_4 = (char)iVar5;
  uVar3 = (*(code *)*DAT_801193cc)((int)(char)iVar5,0);
  *param_3 = uVar3;
                    /* WARNING: Treating indirect jump as return */
  return 1;
}
