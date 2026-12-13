// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8010189c
// 地址：0x8010189c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x801018c2) overlaps instruction at (ram,0x801018c0)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010189c(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int extraout_v1;
  undefined1 local_20 [3];
  undefined1 local_1d;
  undefined1 local_1c;

  uVar1 = param_1[1];
  uVar2 = *param_1;
  iVar3 = FUN_8003186c(uVar1,uVar2);
  (**(code **)(iVar3 + 0x7278))(uVar1,uVar2,0x53);
  *(undefined1 *)(extraout_v1 + 0x10) = 0x20;
  *(undefined2 *)(extraout_v1 + 0x1e) = 3;
  *(undefined1 *)(extraout_v1 + 0x12) = *_DAT_8003e34c;
  local_1d = DAT_80206906;
  local_1c = DAT_80206907;
  (*DAT_802072b8)(local_20);
                    /* WARNING: Treating indirect jump as return */
  return;
}
