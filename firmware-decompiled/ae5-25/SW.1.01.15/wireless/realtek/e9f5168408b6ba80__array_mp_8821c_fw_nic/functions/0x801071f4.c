// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801071f4
// 地址：0x801071f4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80107252) overlaps instruction at (ram,0x8010724e)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801071f4(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint in_v0;
  int iVar1;
  int in_v1;
  code *UNRECOVERED_JUMPTABLE;

  *(byte *)(in_v1 + 0x4b68) =
       (byte)param_3 & 0x83 |
       (byte)(((param_1 << (in_v0 & 0x1f) | param_3 >> 2 & param_4) & param_4) << 2);
  if (in_v0 == DAT_80207ee4) {
    *(byte *)(in_v1 + 0x4b69) = DAT_80207ee4;
  }
  if ((DAT_80204d30 & 2) != 0) {
    DAT_80204d30 = DAT_80204d30 & 0xfd;
    FUN_8003a4fc();
    iVar1 = FUN_8003a580(&DAT_802001c8);
    *(byte *)(iVar1 + 0x4d30) = *(byte *)(iVar1 + 0x4d30) | 2;
  }
                    /* WARNING: Could not recover jumptable at 0x8010726e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
