// 功能：功能未能确认。
// 名称：FUN_80115c80
// 地址：0x80115c80
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined1 FUN_80115c80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_10 [12];

  (*DAT_80115ca4)(param_1,param_3);
  if (*(char *)(DAT_80115ca8 + 0x10) != '\0') {
    (*DAT_80115cac)(*(undefined2 *)(DAT_80115ca8 + 10),auStack_10);
  }
                    /* WARNING: Treating indirect jump as return */
  return 0;
}
