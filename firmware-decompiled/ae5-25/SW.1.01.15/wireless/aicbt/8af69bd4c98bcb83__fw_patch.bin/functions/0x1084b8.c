// 功能：功能未能确认；可见对 func_0x000d65c8 的调用。
// 名称：entry_001084b8
// 地址：0x1084b8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001084b8(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;

  if (param_2 != 7) {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  iVar1 = _DAT_0016270c;
  if (param_3 < 2) {
    FUN_001083fc();
    _DAT_406167ba = _DAT_406167ba & 0xff00 | 0x70;
  }
  else if (param_3 == 4) {
    func_0x000d65c8(_DAT_0016270c,1);
    *(undefined1 *)(iVar1 + 0x3a) = 0;
    (*(code *)&SUB_000abff0)(iVar1);
  }
  else {
    (*_DAT_00161994)(param_2,param_3,0,0);
  }
  return;
}
