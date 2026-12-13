// 功能：设置 init_arg。
// 名称：set_init_arg
// 地址：0xc07de47a
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 set_init_arg(undefined4 param_1)

{
  int *piVar1;
  int iVar2;

  if (_DAT_c083600c == (char *)0x0) {
    repair_env_string();
    iVar2 = 0;
    piVar1 = &DAT_c0803a90;
    while (*piVar1 != 0) {
      if (iVar2 == 0x20) {
        _DAT_c083600c = (char *)((int)".data..ro_after_init" + 0x10);
        _DAT_c0836010 = param_1;
        return 0;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 1;
    }
    (&DAT_c0803a90)[iVar2] = param_1;
  }
  return 0;
}
