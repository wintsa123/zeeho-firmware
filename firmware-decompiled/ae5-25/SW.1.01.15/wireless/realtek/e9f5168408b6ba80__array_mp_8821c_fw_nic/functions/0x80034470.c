// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80034470
// 地址：0x80034470
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80034470(int param_1,undefined4 *param_2,ushort *param_3,int param_4)

{
  ushort uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;

  iVar4 = 0;
  do {
    uVar1 = *param_3;
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      uVar5 = *(undefined1 *)((uint)*param_3 + _DAT_8003e2e0);
    }
    else {
      uVar5 = *(undefined1 *)((uint)uVar1 + _DAT_8003e2e4);
    }
    puVar6 = (undefined1 *)(param_1 + iVar4);
    iVar4 = iVar4 + 1;
    *puVar6 = uVar5;
    param_3 = param_3 + 1;
  } while (iVar4 != 4);
  uVar7 = 0;
  do {
    puVar2 = (undefined2 *)(param_4 + uVar7);
    uVar7 = uVar7 + 2;
    uVar8 = uVar7 ^ 0x16;
    uVar3 = FUN_80039d08(*puVar2,0xffffffff);
    *param_2 = uVar3;
    param_2 = param_2 + 1;
  } while (uVar8 != 0);
                    /* WARNING: Could not recover jumptable at 0x800344dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
