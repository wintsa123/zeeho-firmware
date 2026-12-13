// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80032ed4
// 地址：0x80032ed4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8003316a) overlaps instruction at (ram,0x80033168)
    */
/* WARNING: Removing unreachable block (ram,0x80033078) */
/* WARNING: Removing unreachable block (ram,0x80033040) */
/* WARNING: Removing unreachable block (ram,0x80033008) */
/* WARNING: Removing unreachable block (ram,0x80033058) */
/* WARNING: Removing unreachable block (ram,0x800330ce) */
/* WARNING: Removing unreachable block (ram,0x800330f6) */
/* WARNING: Removing unreachable block (ram,0x800330fc) */
/* WARNING: Removing unreachable block (ram,0x800330d6) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80032ed4(void)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int extraout_v1;
  undefined4 extraout_v1_00;
  code *pcVar4;
  byte bVar5;
  uint uVar6;
  undefined8 uVar7;

  uVar7 = (*DAT_802072c0)();
  if ((int)uVar7 == 0) {
    return (int)((ulonglong)uVar7 >> 0x20);
  }
  uVar3 = DAT_802044d8 >> 1 & 0xf;
  bVar5 = DAT_802044d8 & 0xe1;
  DAT_802044d8 = bVar5 | (byte)((uVar3 + 1 & 0xf) << 1);
  if (((DAT_802044da ^ DAT_802044d8 >> 1) & 0xf) == 0) {
    DAT_802044d8 = bVar5;
  }
  uVar6 = DAT_802044d8 >> 1 & 0xf;
  if ((((byte)(&DAT_802044de)[uVar6 * 0x1e] < 0xf) && ((byte)(&DAT_802044de)[uVar3 * 0x1e] < 0xf))
     || ((0x23 < (byte)(&DAT_802044de)[uVar6 * 0x1e] && (0x23 < (byte)(&DAT_802044de)[uVar3 * 0x1e])
         ))) {
    uRam80100fd1 = 0x18;
  }
  else {
    uRam80100fd1 = 0x19;
  }
                    /* WARNING (jumptable): Read-only address (ram,0x80100fd1) is written */
                    /* WARNING: Read-only address (ram,0x80100fd1) is written */
  iVar1 = (*DAT_802072b4)((&DAT_802044de)[uVar6 * 0x1e],(&DAT_802044df)[uVar6 * 0x1e] & 0xf,
                          (byte)(&DAT_802044df)[uVar6 * 0x1e] >> 4);
  *(byte *)(iVar1 + 0xfd1) = *(byte *)(iVar1 + 0xfd1) & 0xfe;
  (*DAT_80207604)(uVar6);
  (&DAT_802044e6)[extraout_v1 * 0x1e] = (&DAT_802044e6)[extraout_v1 * 0x1e] & 0xfe;
  bVar5 = (&DAT_802044e1)[uVar6 * 0x1e];
  pcVar4 = (code *)(bVar5 >> 5 & 1);
  if ((bVar5 >> 5 & 1) == 0) {
    pcVar4 = FUN_80100000;
    if (((bVar5 & 7) == 0) || ((bVar5 & 7) == 2)) {
      bVar5 = 0;
      pcVar4 = (code *)(uint)*(ushort *)(&DAT_802044e4 + uVar6 * 0x1e);
      pcVar2 = DAT_80207430;
      goto LAB_80033166;
    }
  }
  pcVar2 = (code *)&DAT_80200000;
LAB_80033166:
  iVar1 = (*pcVar2)(pcVar4,bVar5);
  iVar1 = (**(code **)(iVar1 + 0x75e8))(1,uVar6);
  *(undefined1 *)(iVar1 + 0x44dc) = 0;
  (*DAT_802075f0)(0);
                    /* WARNING: Read-only address (ram,0x80100fd1) is written */
                    /* WARNING: Treating indirect jump as return */
  return extraout_v1_00;
}
