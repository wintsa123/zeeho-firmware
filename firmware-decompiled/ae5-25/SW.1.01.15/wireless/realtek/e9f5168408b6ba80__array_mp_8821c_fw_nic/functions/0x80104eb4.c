// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80104eb4
// 地址：0x80104eb4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80104eb4(uint param_1)

{
  uint in_v0;
  uint in_v1;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_stack_00000010;
  code *UNRECOVERED_JUMPTABLE;
  uint in_stack_0000002c;
  uint in_stack_00000030;

  if (in_stack_00000010 == 0) {
    uVar1 = _DAT_8003e464 & (param_1 | in_v1);
  }
  else {
    uVar1 = _DAT_8003e310 | param_1 | in_v1;
  }
  if (((in_v0 & 0xff00) == 0x1000) || ((in_v0 & 0xff00) == 0)) {
    iVar3 = _DAT_8003e2e0;
  }
  else {
    iVar3 = _DAT_8003e2e4;
  }
  *(uint *)(in_v0 + iVar3) = _DAT_8003e468 & in_stack_0000002c;
  uVar2 = in_v0 + 4 & 0xff00;
  if ((uVar2 == 0x1000) || (uVar2 == 0)) {
    iVar3 = _DAT_8003e46c;
  }
  else {
    iVar3 = _DAT_8003e470;
  }
  *(uint *)(in_v0 + iVar3) = _DAT_8003e468 & in_stack_00000030;
  uVar2 = in_v0 + 8 & 0xff00;
  if ((uVar2 == 0x1000) || (uVar2 == 0)) {
    iVar3 = _DAT_8003e474;
  }
  else {
    iVar3 = _DAT_8003e478;
  }
  *(uint *)(in_v0 + iVar3) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x80104f74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
