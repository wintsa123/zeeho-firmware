// 功能：功能未能确认。保存映像外查询的返回值，若为零且存在目标对象，则在临界区按另一对象的状态执行附加处理，返回原查询值。
// 名称：entry_00105ec0
// 地址：0x105ec0
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int entry_00105ec0(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = func_0x000adb20();
  iVar2 = _DAT_00162718;
  if ((iVar3 == 0) && (_DAT_0016271c != 0)) {
    iVar4 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      iVar4 = isIRQinterruptsEnabled();
    }
    if (iVar4 << 0x1f < 0) {
      if (*(char *)(_DAT_0016271c + 0x3e) == '\0') {
        func_0x000d65c8(_DAT_0016271c,0);
        _DAT_00162c0c = *(int *)(iVar2 + 0x30) * 2 + *(int *)(iVar2 + 4) & 0xfffffff;
        (*(code *)&SUB_000ae32c)();
      }
    }
    else {
      disableIRQinterrupts();
      if (*(char *)(_DAT_0016271c + 0x3e) == '\0') {
        func_0x000d65c8(_DAT_0016271c,0);
        _DAT_00162c0c = *(int *)(iVar2 + 0x30) * 2 + *(int *)(iVar2 + 4) & 0xfffffff;
        (*(code *)&SUB_000ae32c)();
      }
      enableIRQinterrupts();
    }
  }
  return iVar3;
}
