// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_800342a8
// 地址：0x800342a8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800342a8(undefined1 *param_1,undefined4 *param_2,ushort *param_3,int param_4)

{
  ushort uVar1;
  char cVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;

  cVar2 = '\0';
  do {
    uVar1 = *param_3;
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      *(undefined1 *)((uint)*param_3 + _DAT_8003e2e0) = *param_1;
    }
    else {
      *(undefined1 *)((uint)uVar1 + _DAT_8003e2e4) = *param_1;
    }
    cVar2 = cVar2 + '\x01';
    param_3 = param_3 + 1;
    param_1 = param_1 + 1;
  } while (cVar2 != '\x04');
  uVar4 = 0;
  do {
    puVar3 = (undefined2 *)(param_4 + uVar4);
    uVar4 = uVar4 + 2;
    uVar5 = uVar4 ^ 0x16;
    (*DAT_802074d0)(*puVar3,0xffffffff,*param_2);
    param_2 = param_2 + 1;
  } while (uVar5 != 0);
                    /* WARNING: Could not recover jumptable at 0x8003431c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
