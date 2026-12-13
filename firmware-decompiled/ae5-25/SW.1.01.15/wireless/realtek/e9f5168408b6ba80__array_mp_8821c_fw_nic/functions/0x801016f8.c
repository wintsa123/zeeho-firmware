// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_801016f8
// 地址：0x801016f8
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8010178c) overlaps instruction at (ram,0x8010178a)
    */

void FUN_801016f8(byte *param_1)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_38 [2];
  undefined1 local_36;
  undefined1 uStack_35;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 uStack_30;
  undefined2 local_2a;
  uint local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  uVar3 = *param_1 & 0x1f;
  uVar1 = (uint)param_1[2];
  local_24 = (uint)param_1[4];
  local_28 = uVar3;
  local_1c = uVar1;
  if (uVar3 < 8) {
    uVar4 = uVar3 * 2;
    local_18 = (uint)param_1[3];
    local_14 = (uint)param_1[1];
    FUN_800316c4(uVar1,(uint)param_1[3],(uint)param_1[1]);
    local_20 = uVar4 + 1;
    local_1c = uVar1 & 0xff;
    local_24 = local_24 & 0xff;
    pcVar2 = (code *)FUN_800316c4(local_20,local_24,local_1c);
    pcVar2 = (code *)(*pcVar2)(uVar4,local_18,local_14,1);
    uVar1 = (uint)(uVar4 < 0xf);
    (*pcVar2)(local_20,local_24,local_1c,2);
    if (uVar1 != 0) {
                    /* WARNING: Could not emulate address calculation at 0x80101788 */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(uVar3 * 8 + -0x7ffc1ec0))();
      return;
    }
    uStack_35 = 0;
    uStack_34 = 0;
    uStack_33 = (&DAT_802068e6)[uVar4];
    uStack_32 = *(undefined1 *)(uVar4 + 0x802068e7);
    uStack_31 = (&DAT_802068f6)[uVar4];
    uStack_30 = *(undefined1 *)(uVar4 + 0x802068f7);
  }
  local_38[0] = 0x21;
  local_2a = 7;
  local_36 = (undefined1)local_28;
  (*DAT_802072b8)(local_38);
                    /* WARNING: Could not recover jumptable at 0x80101868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
