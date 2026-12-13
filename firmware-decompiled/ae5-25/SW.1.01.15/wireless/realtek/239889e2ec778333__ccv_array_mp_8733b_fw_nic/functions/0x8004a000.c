// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004a000
// 地址：0x8004a000
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004a2d4) overlaps instruction at (ram,0x8004a2d0)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8004a000(void)

{
  int iVar1;
  int extraout_v1;

  *DAT_8020180c = 0x8004a001;
  iVar1 = (*DAT_80200194)();
  if (*(int *)(iVar1 + 0x517c) != 0) {
    FUN_80048488();
    FUN_80048f48();
    FUN_80048ee4();
    FUN_80048ed4();
    FUN_800484ac();
    FUN_800484b0();
    FUN_80048eb4();
    FUN_80048e84();
    FUN_800484b8();
  }
  iVar1 = FUN_800484bc();
  if (*(int *)(iVar1 + 0x5180) != 0) {
    FUN_80048d94();
    FUN_800484c0();
    FUN_80048c38(0);
    FUN_80048b2c(0);
    (*DAT_802003c8)();
    (*DAT_802003cc)();
    (*DAT_802003d0)();
    (*DAT_802003d8)();
    (*DAT_802003e8)();
    (*DAT_802003dc)();
    (*DAT_802003ec)();
    (*DAT_802003e0)();
    (*DAT_802003f0)();
  }
  iVar1 = FUN_800484c4();
  if (*(int *)(iVar1 + 0x5184) != 0) {
    FUN_80048c38(1);
    FUN_80048b2c(1);
    FUN_80048c38(2);
    FUN_80048b2c(2);
    FUN_80048c38(3);
    FUN_80048b2c(3);
    FUN_80048c38(4);
    FUN_80048b2c(4);
    **(undefined4 **)(extraout_v1 + 0x180c) = 0x8004a002;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
