// 功能：功能未能确认；可见对 func_0x000903bc、func_0x0008214c 的调用。
// 名称：FUN_00106a9c
// 地址：0x106a9c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00106a9c(byte *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0x12;
  if (*param_1 < 3) {
    if (*param_1 != 0) {
      iVar1 = func_0x000903bc(3,0x12);
      uVar2 = 0xc;
      if (iVar1 != 0) goto LAB_00106ae2;
    }
    DAT_00169e8c = *param_1;
    _DAT_0016a258 = func_0x0008214c(0x37c,0);
    DAT_0016aae4 = 1;
    func_0x00099cd0(0,0);
    uVar2 = 0;
  }
LAB_00106ae2:
  FUN_00105f84(param_2,uVar2);
  return 0;
}
