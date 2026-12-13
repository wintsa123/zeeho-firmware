// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80048c38
// 地址：0x80048c38
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80048cbc) overlaps instruction at (ram,0x80048cb8)
    */

void FUN_80048c38(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  DAT_802071f5 = 1;
  if ((DAT_80206dad & 1) != 0) {
    DAT_80206dad = DAT_80206dad & 0xfe;
    bVar1 = (*DAT_80200584)(DAT_80206dad,0);
    DAT_80206dad = DAT_80206dad & 0xfb | (bVar1 & 1) << 2;
    if ((bVar1 & 1) == 0) {
      if (DAT_80206e4b != '\0') {
        FUN_80044064(0);
      }
    }
    else {
      FUN_80044064(param_1);
    }
  }
  iVar2 = FUN_800427ec();
  (**(code **)(iVar2 + 0x584))(*(code **)(iVar2 + 0x584),0);
  FUN_80049654(param_1,0);
  FUN_80058abc(param_1);
  FUN_800577c8();
                    /* WARNING: Could not recover jumptable at 0x80048ce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
