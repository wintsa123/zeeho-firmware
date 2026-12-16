// 功能：生成模块状态串：先拼接 taint 标记，再为 Loading/Unloading 状态附加 + 或 -，最后用方括号闭合。
// 名称：module_flags
// 地址：0xc0452ce4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 * module_flags(int *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r3;
  int iVar3;
  bool bVar4;

  if (*param_1 == 3) {
                    /* WARNING: Subroutine does not return */
    symbol_put_addr_part_0();
  }
  iVar2 = param_1[0x46];
  if (iVar2 == 0 && 1 < *param_1 - 1U) {
    *param_2 = 0;
    return param_2;
  }
  *param_2 = 0x28;
  iVar1 = module_flags_taint(param_1,param_2 + 1,iVar2,0x28,param_4);
  iVar2 = *param_1;
  bVar4 = iVar2 == 2;
  iVar3 = extraout_r3;
  if (bVar4) {
    iVar2 = 0x2d;
    iVar3 = iVar1 + 2;
  }
  if (bVar4) {
    param_2[iVar1 + 1] = (char)iVar2;
    iVar2 = *param_1;
  }
  else {
    iVar3 = iVar1 + 1;
  }
  bVar4 = iVar2 == 1;
  iVar1 = iVar3;
  if (bVar4) {
    iVar1 = iVar3 + 1;
    iVar2 = 0x2b;
  }
  if (bVar4) {
    param_2[iVar3] = (char)iVar2;
    iVar3 = iVar1;
  }
  param_2[iVar3] = 0x29;
  param_2[iVar1 + 1] = 0;
  return param_2;
}
