// 功能：功能未能确认；可见对 func_0x00082794 的调用。
// 名称：entry_00108f40
// 地址：0x108f40
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void entry_00108f40(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(&DAT_0016a264 + (param_2 >> 8) * 4);
  iVar1 = func_0x00082794(param_2);
  if ((iVar1 == 0x24) && (*(char *)(iVar2 + 0x17c) == '\0')) {
    *(undefined1 *)(iVar2 + 0x17c) = 1;
  }
  (*(code *)&SUB_000a4554)(param_1,param_2);
  return;
}
