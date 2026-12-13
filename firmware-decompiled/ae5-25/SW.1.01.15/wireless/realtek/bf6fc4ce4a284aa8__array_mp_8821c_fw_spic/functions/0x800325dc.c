// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800325dc
// 地址：0x800325dc
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80032642) overlaps instruction at (ram,0x80032640)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800325dc(int param_1,byte param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;

  if ((*(char *)(param_1 + 0xb) != '\0') || (5 < param_3)) goto LAB_80032836;
  if (param_3 == 1) {
    bVar1 = param_2 < 3;
LAB_8003260a:
    if (!bVar1) goto LAB_80032836;
  }
  else if (param_3 == 2) {
    bVar1 = param_2 < 5;
    goto LAB_8003260a;
  }
  _DAT_802088f8 = param_3;
  FUN_801020cc(param_1,0,0x18,_DAT_8003731c);
  if (param_3 < 6) {
                    /* WARNING: Could not emulate address calculation at 0x8003263e */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_3 * 4 + -0x7ffc8efc))();
    return;
  }
  uVar2 = FUN_801020f8(0,0,0x18,_DAT_8003731c,FUN_80030000);
  if ((uVar2 & 1) != 0) {
    FUN_80101fdc(param_1,param_3);
  }
LAB_80032836:
                    /* WARNING: Could not recover jumptable at 0x8003283e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
