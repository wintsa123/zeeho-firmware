// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80047fec
// 地址：0x80047fec
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80048012) overlaps instruction at (ram,0x80048010)
    */

void FUN_80047fec(undefined1 *param_1)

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
  iVar3 = FUN_80047fbc(uVar1,uVar2);
  (**(code **)(iVar3 + 0x214))(uVar1,uVar2,0x53);
  *(undefined1 *)(extraout_v1 + 0x10) = 0x20;
  *(undefined2 *)(extraout_v1 + 0x1e) = 3;
  *(undefined1 *)(extraout_v1 + 0x12) = *DAT_802015cc;
  local_1d = DAT_80206b7c;
  local_1c = DAT_80206b7d;
  (*DAT_80200520)(local_20);
                    /* WARNING: Treating indirect jump as return */
  return;
}
