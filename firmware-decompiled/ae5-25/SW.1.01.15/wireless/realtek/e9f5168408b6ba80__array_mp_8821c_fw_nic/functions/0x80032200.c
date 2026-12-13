// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80032200
// 地址：0x80032200
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80032200(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  char extraout_v1;
  uint *puVar4;
  code *UNRECOVERED_JUMPTABLE;

  iVar2 = (*DAT_80207250)(&DAT_80207ee1,param_1,1);
  if ((*(byte *)(iVar2 + 0x7ee1) & 1) == 0) {
    if (*(char *)(iVar2 + 0x7ee4) == '\0') {
      func_0x8003b260(0x20);
      func_0x8003b260(0x30);
    }
    else {
      func_0x8003b260(0x10);
      func_0x8003b260(0x20);
      func_0x8003b260(0x30);
      func_0x8003b260(0);
      func_0x8003b27c(0x10);
    }
    func_0x8003b27c(0x20);
    func_0x8003b27c(0x30);
    func_0x8003b27c();
    uVar1 = _DAT_80207ee2;
    uVar3 = _DAT_8003e42c;
    DAT_802083a1 = extraout_v1;
    *_DAT_8003e408 = _DAT_80207ee2;
    *_DAT_8003e41c = uVar1;
    uVar3 = *_DAT_8003e424 | uVar3;
    puVar4 = _DAT_8003e424;
  }
  else {
    if (DAT_802083a1 == '\0') {
      *(ushort *)(iVar2 + 0x7ee2) = *_DAT_8003e408 & 0xfff;
    }
    DAT_802083a1 = DAT_802083a1 + '\x01';
    func_0x8003b1c8(0x10);
    func_0x8003b1c8(0x20);
    func_0x8003b1c8(0x30);
    func_0x8003b1c8(0);
    func_0x8003b1e4(0x10);
    func_0x8003b1e4(0x20);
    func_0x8003b1e4(0x30);
    iVar2 = func_0x8003b1e4();
    uVar3 = **(uint **)(iVar2 + -0x1bdc) & _DAT_8003e428;
    puVar4 = *(uint **)(iVar2 + -0x1bdc);
  }
  *puVar4 = uVar3;
                    /* WARNING: Could not recover jumptable at 0x80032328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
