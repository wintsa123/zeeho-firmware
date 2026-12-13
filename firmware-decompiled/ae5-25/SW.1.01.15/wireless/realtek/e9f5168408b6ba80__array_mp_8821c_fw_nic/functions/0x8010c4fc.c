// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8010c4fc
// 地址：0x8010c4fc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010c570) overlaps instruction at (ram,0x8010c56e)
    */

void FUN_8010c4fc(undefined1 param_1)

{
  undefined1 *puVar1;
  int extraout_v1;
  byte bVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;

  bVar2 = 0;
  if ((DAT_802044d2 & 1) != 0) {
    bVar2 = DAT_802044d2 >> 6 & 1;
  }
  puVar1 = &DAT_80207ce8;
  if ((DAT_8020837c & 1) != 0) {
    puVar1 = (undefined1 *)0xff;
    bVar2 = DAT_8020837c >> 6 & 1;
  }
  uVar3 = (uint)puVar1 ^ 1;
  func_0x8003c0a0();
  if (((uVar3 == 0) && (bVar2 == 0)) &&
     ((*DAT_80207428)(param_1,1,0), (*(byte *)(extraout_v1 + 0x837c) & 1) != 0)) {
    (*DAT_80207428)(param_1,1,*(undefined1 *)(extraout_v1 + 0x837d));
  }
                    /* WARNING: Could not recover jumptable at 0x8010c5a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
