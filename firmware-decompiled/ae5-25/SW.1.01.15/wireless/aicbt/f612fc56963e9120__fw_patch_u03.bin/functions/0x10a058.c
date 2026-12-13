// 功能：功能未能确认；可见对 func_0x000ab848、func_0x000d68b0 的调用。
// 名称：FUN_0010a058
// 地址：0x10a058
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a058(void)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = func_0x000ab848();
  iVar1 = _DAT_00162718;
  if (_DAT_00162718 == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  else {
    FUN_00109e80();
    func_0x000d68b0(iVar1,1);
    if (*(char *)(iVar1 + 0x3a) == '\x02') {
      (*(code *)&SUB_000ac198)();
    }
    else {
      *(undefined1 *)(iVar1 + 0x16) = DAT_000d9190;
      *(undefined4 *)(iVar1 + 4) = uVar2;
      (*(code *)&SUB_000ac1e4)();
    }
  }
  return;
}
