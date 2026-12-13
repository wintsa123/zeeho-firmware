// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800412c0
// 地址：0x800412c0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800412e0) overlaps instruction at (ram,0x800412de)
    */

void FUN_800412c0(undefined1 param_1,char param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;

  pcVar1 = DAT_802001a8;
  if (param_2 == '\0') {
    switch(param_1) {
    case 0:
      pcVar1 = DAT_802001ac;
      break;
    case 1:
      goto switchD_800412de_caseD_1;
    case 2:
      goto switchD_800412de_caseD_2;
    case 3:
      goto switchD_800412de_caseD_3;
    case 4:
      goto switchD_800412de_caseD_4;
    default:
      goto switchD_800412de_default;
    }
code_r0x80041306:
    uVar2 = 0;
    uVar3 = 8;
  }
  else {
    switch(param_1) {
    case 0:
      goto code_r0x80041306;
    case 1:
switchD_800412de_caseD_1:
      uVar2 = 4;
      uVar3 = DAT_80201418;
      break;
    case 2:
switchD_800412de_caseD_2:
      uVar2 = 4;
      uVar3 = DAT_8020141c;
      break;
    case 3:
switchD_800412de_caseD_3:
      uVar2 = 4;
      uVar3 = DAT_80201420;
      break;
    case 4:
switchD_800412de_caseD_4:
      uVar2 = 4;
      uVar3 = DAT_80201424;
      break;
    default:
      goto switchD_800412de_default;
    }
  }
  (*pcVar1)(uVar2,uVar3,param_3,unaff_retaddr);
switchD_800412de_default:
                    /* WARNING: Treating indirect jump as return */
  return;
}
