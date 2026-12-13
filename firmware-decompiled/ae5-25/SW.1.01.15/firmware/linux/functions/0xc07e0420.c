// 功能：功能未能确认；可见对 software_udf 的调用。
// 名称：hook_ifault_code
// 地址：0xc07e0420
// 组件：Linux
// 反编译器：Ghidra 12.2

void hook_ifault_code(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
  int iVar1;
  code *pcVar2;

  if (0x1f < param_1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0xc07e0428);
    (*pcVar2)();
  }
  iVar1 = param_1 * 0x10;
  *(undefined4 *)(&DAT_c08052b4 + iVar1) = param_2;
  *(undefined4 *)(&DAT_c08052b8 + iVar1) = param_3;
  *(undefined4 *)(&DAT_c08052bc + iVar1) = param_4;
  *(undefined4 *)(&DAT_c08052c0 + iVar1) = param_5;
  return;
}
