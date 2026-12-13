// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8003a588
// 地址：0x8003a588
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003a5bc) overlaps instruction at (ram,0x8003a5b8)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8003a588(uint *param_1,byte param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;

  if ((_DAT_8003e370 & *param_1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_801064d4(0x8003f4a4,0x8003e048);
  }
  if (*(char *)((int)param_1 + 0xb) == '\0') {
    if (param_3 < 6) {
      if (param_3 == 1) {
        bVar1 = param_2 < 3;
code_r0x8003a5fc:
        if (!bVar1) goto LAB_8003a8d6;
      }
      else if (param_3 == 2) {
        bVar1 = param_2 < 5;
        goto code_r0x8003a5fc;
      }
      uVar4 = (uint)(param_3 < 6);
      uRam802084bc = param_3;
      uVar3 = FUN_80109dc8(param_1,0,0x18,_DAT_8003e4d4);
      if (uVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x8003a648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(param_3 * 4 + -0x7ffc2030))();
        return uVar3;
      }
      if ((_DAT_8003e370 & *param_1) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_801064d4(0x8003f4c0,0x8003e048,param_3,param_2);
      }
      uVar5 = FUN_80109e60(param_1,0,0x18,_DAT_8003e4d4,uVar3);
      if (((uint)uVar5 & 0xff & (uint)((int)((ulonglong)uVar5 >> 0x20) != -1)) != 0) {
        iVar2 = FUN_80109a4c(param_1,param_3);
        if ((*(uint *)(iVar2 + -0x1c90) & *param_1) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_801064d4(0x8003f55c,0x8003e048,param_3,param_2);
        }
        goto LAB_8003a8d2;
      }
    }
LAB_8003a8d6:
    uVar3 = 0;
  }
  else {
LAB_8003a8d2:
    uVar3 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}
