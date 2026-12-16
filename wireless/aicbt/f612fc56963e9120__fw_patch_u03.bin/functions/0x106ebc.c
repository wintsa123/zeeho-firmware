// 功能：实现 entry_00106ebc：处理相关业务逻辑；调用 func_0x000ade08、isCurrentModePrivileged、isIRQinterruptsEnabled、func_0x000d68b0、disableIRQinterrupts，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：entry_00106ebc
// 地址：0x106ebc
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int entry_00106ebc(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = func_0x000ade08();
  iVar2 = _DAT_00162724;
  if ((iVar3 == 0) && (_DAT_00162728 != 0)) {
    iVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      iVar4 = isIRQinterruptsEnabled();
    }
    if (iVar4 << 0x1f < 0) {
      if (*(char *)(_DAT_00162728 + 0x3e) == '\0') {
        func_0x000d68b0(_DAT_00162728,0);
        _DAT_00162c18 = *(int *)(iVar2 + 0x30) * 2 + *(int *)(iVar2 + 4) & 0xfffffff;
        (*(code *)&SUB_000ae614)();
      }
    }
    else {
      disableIRQinterrupts();
      if (*(char *)(_DAT_00162728 + 0x3e) == '\0') {
        func_0x000d68b0(_DAT_00162728,0);
        _DAT_00162c18 = *(int *)(iVar2 + 0x30) * 2 + *(int *)(iVar2 + 4) & 0xfffffff;
        (*(code *)&SUB_000ae614)();
      }
      enableIRQinterrupts();
    }
  }
  return iVar3;
}
