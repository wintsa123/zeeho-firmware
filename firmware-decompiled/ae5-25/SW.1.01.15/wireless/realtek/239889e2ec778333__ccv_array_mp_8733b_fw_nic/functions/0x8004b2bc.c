// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004b2bc
// 地址：0x8004b2bc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004b2e0) overlaps instruction at (ram,0x8004b2dc)
    */

void FUN_8004b2bc(uint param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  uint uVar2;

  param_1 = param_1 & 0xff;
  uVar2 = (uint)(param_1 < 0x10);
  FUN_8004b288(param_1,param_2,param_3);
  if (uVar2 != 0) {
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(param_1) {
    default:
      if ((param_1 + 0x4d4 & 0xff00) == 0) {
        iVar1 = DAT_80201c24;
      }
      else {
        iVar1 = DAT_80201c28;
      }
      break;
    case 4:
    case 5:
    case 6:
    case 7:
      if ((param_1 + 0x484 & 0xff00) == 0) {
        iVar1 = DAT_80201c2c;
      }
      else {
        iVar1 = DAT_80201c30;
      }
      break;
    case 8:
    case 9:
    case 10:
    case 0xb:
      if ((param_1 + 0x4c8 & 0xff00) == 0) {
        iVar1 = DAT_80201c34;
      }
      else {
        iVar1 = DAT_80201c38;
      }
      break;
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      if ((param_1 + 0x478 & 0xff00) == 0) {
        iVar1 = DAT_80201c3c;
      }
      else {
        iVar1 = iRam80201c40;
      }
    }
    *(byte *)(param_1 + iVar1) = *(byte *)(param_1 + 0x80206b8e) | *(byte *)(param_1 + 0x80206b7e);
  }
  uRam80206b7b = param_4;
                    /* WARNING: Treating indirect jump as return */
  return;
}
