// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004988c
// 地址：0x8004988c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800498aa) overlaps instruction at (ram,0x800498a8)
    */
/* WARNING: Removing unreachable block (ram,0x80049900) */

uint FUN_8004988c(void)

{
  uint *puVar2;
  uint uVar1;
  uint uVar3;

  switch(DAT_802070e9) {
  case 0:
    uVar3 = 0xffff;
    uVar1 = *DAT_802013d8;
    goto code_r0x800498ee;
  case 1:
    puVar2 = DAT_802013d8;
    break;
  case 2:
    puVar2 = DAT_80201b40;
    goto LAB_800498e8;
  case 3:
    puVar2 = DAT_80201b40;
    break;
  case 4:
    puVar2 = DAT_80201b44;
LAB_800498e8:
    uVar1 = *puVar2;
    uVar3 = 0xfff;
code_r0x800498ee:
    uVar1 = uVar1 & uVar3;
    goto LAB_800498f0;
  default:
    return 0x66;
  }
  uVar1 = (*puVar2 & 0xfffffff) >> 0x10;
LAB_800498f0:
  return (uVar1 << 10) / 1000;
}
