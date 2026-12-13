// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80115eb4
// 地址：0x80115eb4
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80115eb4(int param_1)

{
  int iVar1;

  iVar1 = (*DAT_80115f08)();
  if (iVar1 != 0) {
    *(byte *)(param_1 + 0x1d) = *(byte *)(param_1 + 0x1d) & 0xfd;
    if ((*(int *)(DAT_80115f10 + 8) == param_1) && ((*DAT_80115f0c & 10) == 0)) {
      (*(code *)*DAT_80115f14)();
    }
    else {
      (*DAT_80115f18)(param_1);
      (*DAT_80115f1c)(0x44,param_1,0);
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
