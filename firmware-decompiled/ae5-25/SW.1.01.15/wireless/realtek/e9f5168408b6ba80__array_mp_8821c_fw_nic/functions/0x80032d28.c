// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80032d28
// 地址：0x80032d28
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80032dd8) overlaps instruction at (ram,0x80032dd4)
    */
/* WARNING: Removing unreachable block (ram,0x80032dc0) */
/* WARNING: Removing unreachable block (ram,0x80032d60) */
/* WARNING: Removing unreachable block (ram,0x80032d90) */
/* WARNING: Removing unreachable block (ram,0x80032da0) */

void FUN_80032d28(undefined1 *param_1)

{
  int extraout_v1;
  undefined1 auStack_28 [3];
  byte bStack_25;
  undefined4 uStack_18;

  (*DAT_802072b4)(*param_1,param_1[1] & 0xf,(byte)param_1[1] >> 4);
  uStack_18 = 0;
  FUN_80104c68(0);
  FUN_80035700();
  *(undefined1 *)(extraout_v1 + 0x10) = 0x10;
  *(undefined2 *)(extraout_v1 + 0x1e) = 7;
  *(undefined1 *)(extraout_v1 + 0x12) = *param_1;
  bStack_25 = DAT_802042f5 << 1 | (byte)param_1[2] >> 1 & 1 | bStack_25;
  (*DAT_802072b8)(auStack_28);
                    /* WARNING: Treating indirect jump as return */
  return;
}
