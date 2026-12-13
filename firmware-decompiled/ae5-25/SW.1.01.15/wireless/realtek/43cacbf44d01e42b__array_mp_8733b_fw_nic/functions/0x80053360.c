// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80053360
// 地址：0x80053360
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x800536b2) overlaps instruction at (ram,0x800536ae)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80053360(uint param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  byte extraout_v1;
  byte extraout_v1_00;
  undefined4 extraout_v1_01;
  int extraout_v1_02;
  uint extraout_v1_03;
  uint uVar6;
  undefined8 uVar7;
  byte local_38;
  byte local_37 [7];
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;

  param_1 = param_1 & 0xff;
  iVar1 = param_1 * 0x30;
  local_24 = FUN_80051af0(param_1);
  uVar6 = (uint)(byte)(&DAT_8020760c)[iVar1];
  uVar3 = FUN_80051b0c();
  if ((uVar6 & 0x80) != 0) goto LAB_800536ae;
  local_30 = (int)(uVar3 & 0x18) >> 3;
  if ((uint)(byte)(&DAT_80207600)[iVar1] < (local_24 & 0x7f)) {
    FUN_8005062c(s_>H_est_Rt_802023c0,(&DAT_80207600)[iVar1]);
    goto LAB_800536ae;
  }
  (&DAT_80207603)[iVar1] = (undefined1)local_24;
  (&DAT_80207607)[iVar1] = (&DAT_80207607)[iVar1] & 0xcf | (byte)(local_30 << 4);
  local_1c = (uint)*(ushort *)((param_1 + 0x1518) * 2 + -0x7fdfaee0);
  local_20 = (uint)*(ushort *)((param_1 + 0x1528) * 2 + -0x7fdfaee0);
  local_2c = (uint)*(ushort *)((param_1 + 0x14f8) * 2 + -0x7fdfaee0);
  local_28 = local_2c;
  FUN_80051b68(local_2c - local_1c,local_2c);
  uVar7 = FUN_80051b68(local_20 - local_1c);
  local_18 = (uint)uVar7;
  *(undefined2 *)(&DAT_80207614 + iVar1) = *(undefined2 *)((int)((ulonglong)uVar7 >> 0x20) + 0x24);
  cVar4 = '@';
  if (local_28 >> 1 < 0x41) {
    cVar4 = (char)(local_28 >> 1) + '\x01';
  }
  *(char *)(iVar1 + -0x7fdf89ef) = cVar4;
  uVar6 = (uint)*(ushort *)((param_1 + 0x1508) * 2 + -0x7fdfaee0);
  uVar3 = local_20;
  FUN_8005062c(0x802023cc,param_1,local_1c,local_28,uVar6,local_20);
  FUN_8005062c(0x802023f0,local_2c,local_18);
  FUN_8005062c(0x80202400,(byte)(&DAT_80207607)[iVar1] >> 2 & 3,local_30,local_24,uVar6,uVar3);
  FUN_8005237c(param_1,local_24,&local_38,local_37,extraout_v1_01);
  FUN_8005062c(0x80202418,local_38,local_37[0]);
  bVar5 = 0xff;
  if ((*(byte *)(extraout_v1_02 + 0x7b0c) & 4) != 0) goto LAB_800536ae;
  if ((local_2c < local_37[0]) && (local_18 < 0x1e)) {
    if (local_38 <= local_2c) {
      if ((byte)(&DAT_8020760a)[iVar1] >> 4 != 0) {
        (&DAT_8020760a)[iVar1] = (&DAT_8020760a)[iVar1] - 0x10;
      }
      bVar5 = (&DAT_8020760a)[iVar1];
      if ((bVar5 & 0xf) != 0) {
        (&DAT_8020760a)[iVar1] = bVar5 & 0xf0 | (bVar5 & 0xf) + 0xf & 0xf;
      }
      goto LAB_800536ae;
    }
    (&DAT_8020760a)[iVar1] = (&DAT_8020760a)[iVar1] + '\x10';
    if ((*(uint *)(extraout_v1_02 + 0x7228) & 0x100) == 0) {
      bVar5 = (&DAT_8020760a)[iVar1];
    }
    uVar3 = FUN_8005062c(0x8020245c,(byte)(&DAT_8020760a)[iVar1] >> 4 & bVar5);
    if (2 < uVar3 >> 4) {
      FUN_8005062c(param_1);
      FUN_80052de4();
      (&DAT_8020760a)[iVar1] = extraout_v1_00 & 0xf;
    }
    bVar5 = (&DAT_8020760a)[iVar1];
    bVar2 = 0xf0;
LAB_8005366e:
    bVar2 = bVar2 & bVar5;
  }
  else {
    if (local_18 < 0x50) {
      bVar5 = ((&DAT_8020760a)[iVar1] & 0xf) + 1 & 0xf;
      (&DAT_8020760a)[iVar1] = (&DAT_8020760a)[iVar1] & 0xf0 | bVar5;
      FUN_8005062c(0x80202440,bVar5);
      if (1 < (extraout_v1_03 & 0xf)) {
        FUN_8005062c(param_1);
        FUN_8005317c();
        (&DAT_8020760a)[iVar1] = extraout_v1 & 0xf0;
      }
      bVar5 = (&DAT_8020760a)[iVar1];
      bVar2 = 0xf;
      goto LAB_8005366e;
    }
    FUN_8005062c(s_ForceRateDw_80202434,1);
    bVar2 = FUN_8005317c(param_1);
  }
  (&DAT_8020760a)[iVar1] = bVar2;
LAB_800536ae:
  FUN_8005062c(param_1);
  FUN_80051600();
                    /* WARNING: Treating indirect jump as return */
  return;
}
