// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80044544
// 地址：0x80044544
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800445e0) overlaps instruction at (ram,0x800445dc)
    */

void FUN_80044544(undefined1 param_1)

{
  int iVar1;
  uint uVar2;
  byte extraout_v1;
  undefined4 unaff_retaddr;
  undefined1 local_60 [32];
  undefined4 local_40;
  undefined1 *local_3c;
  undefined4 local_38;
  undefined2 local_30;
  undefined1 local_2d;
  undefined1 local_2c;

  iVar1 = FUN_80044444(param_1);
  if (iVar1 != 0xc) {
    iVar1 = FUN_80043ac0(0xc,0,param_1);
    (**(code **)(iVar1 + 0x214))(0xff,0,0);
    DAT_80206dad = extraout_v1 | 1;
    local_30 = func_0x80017660(&local_40,0,0x2c);
    local_2c = param_1;
    local_2d = 8;
    local_40 = 0x80043985;
    local_3c = &LAB_800417a0_1;
    for (uVar2 = 0; uVar2 < 0x1c; uVar2 = uVar2 + 1) {
      local_60[uVar2] = *(undefined1 *)((int)&local_30 + uVar2);
    }
  }
  FUN_8004940c(local_40,local_3c,local_38,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
