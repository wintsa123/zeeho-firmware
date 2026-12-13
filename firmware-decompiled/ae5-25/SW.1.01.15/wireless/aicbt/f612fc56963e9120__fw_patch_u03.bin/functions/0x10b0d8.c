// 功能：功能未能确认；可见对 func_0x000841f0、func_0x000890f4 的调用。
// 名称：FUN_0010b0d8
// 地址：0x10b0d8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010b0d8(uint param_1)

{
  int iVar1;

  func_0x000841f0("test_mode_exit:%x\n",param_1);
  iVar1 = func_0x000890f4();
  if (iVar1 == 1) {
    FUN_0010af90(0);
    DAT_001620d0 = DAT_0010e7ae;
    _DAT_40620754 = DAT_0010e5c0;
    (*_DAT_000001d0)(0x50010058,DAT_0010e5d0 | 0x100);
    DAT_0016928d = DAT_001620d0;
    if (param_1 < 2) {
      _DAT_4061650c = (ushort)DAT_001620d0 | _DAT_4061650c & 0xff00;
    }
    else if (param_1 == 2) {
      _DAT_4061018e = (ushort)DAT_001620d0 | _DAT_4061018e & 0xff00;
    }
  }
  return;
}
