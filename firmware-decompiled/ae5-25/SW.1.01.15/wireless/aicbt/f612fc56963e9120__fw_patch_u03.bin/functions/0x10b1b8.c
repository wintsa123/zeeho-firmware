// 功能：功能未能确认；可见对 func_0x00082794 的调用。
// 名称：entry_0010b1b8
// 地址：0x10b1b8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_0010b1b8(undefined4 param_1,ushort *param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(&DAT_0016a264 + (param_3 >> 8) * 4);
  bVar1 = *(byte *)(*param_2 + 0x40610000);
  iVar2 = func_0x00082794(param_3);
  if ((iVar2 == 10) && (bVar1 >> 1 == 3)) {
    FUN_0010b170(*(undefined1 *)(iVar3 + 0x224),*(undefined1 *)(iVar3 + 0x22a));
  }
  (*(code *)&SUB_000a8704)(param_1,param_2,param_3,param_4);
  return 0;
}
