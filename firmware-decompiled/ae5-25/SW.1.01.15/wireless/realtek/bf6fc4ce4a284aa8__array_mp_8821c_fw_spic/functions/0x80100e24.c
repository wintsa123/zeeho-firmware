// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80100e24
// 地址：0x80100e24
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

void FUN_80100e24(uint param_1,int param_2)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int extraout_v1;
  int extraout_v1_00;
  undefined1 *puVar4;
  int extraout_v1_01;
  code *UNRECOVERED_JUMPTABLE;
  int local_118 [64];
  int local_18 [3];

  while (param_1 != 0) {
    local_18[0] = 0;
    if (param_1 < 8) {
      do {
        FUN_80032af8(local_118,0,0x100);
        (*DAT_802075a4)(extraout_v1 + param_2,0x100,local_118);
        piVar2 = local_118;
        puVar4 = (undefined1 *)(local_18[0] + *(int *)(extraout_v1_00 + 0x72dc));
        do {
          iVar3 = *piVar2;
          piVar2 = (int *)((int)piVar2 + 1);
          *puVar4 = (char)iVar3;
          puVar4 = puVar4 + 1;
        } while (piVar2 != local_18);
        local_18[0] = local_18[0] + 0x100;
      } while (local_18[0] != 0x1000);
      iVar3 = (*DAT_8020759c)(param_2);
      param_1 = param_1 << 9;
      iVar3 = (**(code **)(iVar3 + 0x7588))();
      (**(code **)(iVar3 + 0x7584))(2);
      local_18[0] = extraout_v1_01;
      do {
        iVar3 = FUN_80032af8(local_118,0,0x100);
        piVar2 = local_118;
        puVar4 = (undefined1 *)(param_1 + *(int *)(iVar3 + 0x72dc));
        do {
          uVar1 = *puVar4;
          puVar4 = puVar4 + 1;
          *(undefined1 *)piVar2 = uVar1;
          piVar2 = (int *)((int)piVar2 + 1);
        } while (piVar2 != local_18);
        (*DAT_802075a0)(local_18[0],0x100,local_118);
        param_1 = param_1 + 0x100;
        local_18[0] = local_18[0] + 0x100;
      } while (param_1 < 0x1000);
      param_1 = 0;
    }
    else {
      param_1 = param_1 - 8;
      (*DAT_8020759c)(param_2);
      param_2 = param_2 + 0x1000;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80100f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
