// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800461a0
// 地址：0x800461a0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004623c) overlaps instruction at (ram,0x80046238)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800461a0(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int extraout_v1;
  undefined4 *puVar5;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = FUN_80046110();
  if (((*(uint *)(iVar1 + 0x4c40) & param_1) == 0) && (param_1 != 0)) {
    param_1 = param_1 + _DAT_80204c30;
    if ((param_1 & 3) != 0) {
      param_1 = (param_1 & 0xfffffffc) + 4;
    }
    if ((param_1 != 0) && (param_1 <= _DAT_80204c3c)) {
      puVar3 = (undefined4 *)&DAT_80204c44;
      puVar5 = _DAT_80204c44;
      while (((uint)puVar5[1] < param_1 && ((undefined4 *)*puVar5 != (undefined4 *)0x0))) {
        puVar3 = puVar5;
        puVar5 = (undefined4 *)*puVar5;
      }
      if (_DAT_80204c34 != puVar5) {
        *puVar3 = *puVar5;
        puVar4 = (undefined *)(puVar5[1] - param_1);
        if (puVar4 <= (undefined *)(_DAT_80204c30 << 1)) {
          puVar4 = &DAT_80200000;
        }
        *(undefined **)((int)puVar5 + param_1 + 4) = puVar4;
        puVar5[1] = param_1;
        FUN_80046078();
        uVar2 = *(int *)(extraout_v1 + 0x4c3c) - puVar5[1];
        *(uint *)(extraout_v1 + 0x4c3c) = uVar2;
        if (uVar2 < _DAT_80204c38) {
          _DAT_80204c38 = uVar2;
        }
        puVar5[1] = puVar5[1] | _DAT_80204c40;
        *puVar5 = 0;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x8004627e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
