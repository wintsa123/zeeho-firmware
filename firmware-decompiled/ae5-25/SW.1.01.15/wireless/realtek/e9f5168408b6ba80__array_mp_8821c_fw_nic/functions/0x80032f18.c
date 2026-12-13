// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80032f18
// 地址：0x80032f18
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003316a) overlaps instruction at (ram,0x80033168)
    */
/* WARNING: Removing unreachable block (ram,0x80033078) */
/* WARNING: Removing unreachable block (ram,0x80033040) */
/* WARNING: Removing unreachable block (ram,0x80033008) */
/* WARNING: Removing unreachable block (ram,0x80033058) */
/* WARNING: Removing unreachable block (ram,0x800330ce) */
/* WARNING: Removing unreachable block (ram,0x800330d6) */
/* WARNING: Removing unreachable block (ram,0x800330f6) */
/* WARNING: Removing unreachable block (ram,0x800330fc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80032f18(byte param_1,undefined4 param_2,byte param_3,byte param_4)

{
  int in_v0;
  int iVar1;
  code *pcVar2;
  int extraout_v1;
  code *pcVar3;
  byte bVar4;
  uint uVar5;
  int in_stack_0000001c;
  code *UNRECOVERED_JUMPTABLE;

  if (((*(byte *)(in_v0 + 0x4312) ^ *(byte *)(in_v0 + 0x4310) >> 1) & param_1 & param_4) == 0) {
    *(byte *)(in_v0 + 0x4310) = param_3 & *(byte *)(in_v0 + 0x4310);
  }
  uVar5 = DAT_802044d8 >> 1 & 0xf;
  if ((((byte)(&DAT_802044de)[uVar5 * 0x1e] < 0xf) &&
      ((byte)(&DAT_802044de)[in_stack_0000001c * 0x1e] < 0xf)) ||
     ((0x23 < (byte)(&DAT_802044de)[uVar5 * 0x1e] &&
      (0x23 < (byte)(&DAT_802044de)[in_stack_0000001c * 0x1e])))) {
    uRam80100fd1 = 0x18;
  }
  else {
    uRam80100fd1 = 0x19;
  }
                    /* WARNING (jumptable): Read-only address (ram,0x80100fd1) is written */
                    /* WARNING: Read-only address (ram,0x80100fd1) is written */
  iVar1 = (*DAT_802072b4)((&DAT_802044de)[uVar5 * 0x1e],(&DAT_802044df)[uVar5 * 0x1e] & 0xf,
                          (byte)(&DAT_802044df)[uVar5 * 0x1e] >> 4);
  *(byte *)(iVar1 + 0xfd1) = *(byte *)(iVar1 + 0xfd1) & 0xfe;
  (*DAT_80207604)(uVar5);
  (&DAT_802044e6)[extraout_v1 * 0x1e] = (&DAT_802044e6)[extraout_v1 * 0x1e] & 0xfe;
  bVar4 = (&DAT_802044e1)[uVar5 * 0x1e];
  pcVar3 = (code *)(bVar4 >> 5 & 1);
  if ((bVar4 >> 5 & 1) == 0) {
    pcVar3 = FUN_80100000;
    if (((bVar4 & 7) == 0) || ((bVar4 & 7) == 2)) {
      bVar4 = 0;
      pcVar3 = (code *)(uint)*(ushort *)(&DAT_802044e4 + uVar5 * 0x1e);
      pcVar2 = DAT_80207430;
      goto LAB_80033166;
    }
  }
  pcVar2 = (code *)&DAT_80200000;
LAB_80033166:
  iVar1 = (*pcVar2)(pcVar3,bVar4);
  iVar1 = (**(code **)(iVar1 + 0x75e8))(1,uVar5);
  *(undefined1 *)(iVar1 + 0x44dc) = 0;
  (*DAT_802075f0)(0);
                    /* WARNING: Could not recover jumptable at 0x8003319e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
