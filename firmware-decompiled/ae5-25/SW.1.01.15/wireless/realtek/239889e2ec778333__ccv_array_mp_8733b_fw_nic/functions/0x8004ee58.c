// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004ee58
// 地址：0x8004ee58
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004f0c6) overlaps instruction at (ram,0x8004f0c4)
    */

void FUN_8004ee58(byte param_1)

{
  int iVar1;
  code *pcVar2;
  int extraout_v1;
  int extraout_v1_00;
  int extraout_v1_01;
  undefined1 *puVar3;
  undefined *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [2];
  byte local_26;
  byte local_25;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [6];
  undefined2 local_1a;
  undefined4 local_18;

  puVar3 = auStack_48;
  iVar1 = 0xff;
  if (((((bRam80205200 & 0x11) != 0) && ((DAT_80205201 & 0x1f) == param_1)) &&
      (((bRam80205200 & 1) == 0 || (iVar1 = 0, iRam80207214 != iRam802071fc)))) &&
     (((bRam80205200 & 0x10) == 0 || (iVar1 = 0, iRam8020721c != iRam80207204)))) {
    local_2c = *DAT_8020184c;
    local_30 = *DAT_80201ac8;
    *pbRam80201acc = *pbRam80201acc & 0x8f;
    local_34 = *DAT_80201ad0;
    local_38 = *DAT_80201ad4;
    local_28[0] = 0x2f;
    local_1a = 10;
    local_26 = local_26 & 0xf8;
    pcVar2 = (code *)(*DAT_80200178)(auStack_24,&local_2c,4);
    puVar4 = &DAT_80200000;
    (*pcVar2)(auStack_20,&DAT_80200000,4);
    (**(code **)(puVar4 + 0x520))(local_28);
    local_26 = *(byte *)(extraout_v1 + 0x22) & 0xf8 | 1;
    pcVar2 = (code *)(*DAT_80200178)(auStack_24,&local_34,4);
    (*pcVar2)(auStack_20,&local_38,4);
    (**(code **)(extraout_v1_00 + 0x520))(local_28);
    local_26 = local_26 & 0xf8 | 2;
    local_25 = bRam80205200 >> 5;
    local_18 = 0x80207204;
    pcVar2 = (code *)(*DAT_80200178)(auStack_24,0x80207204,4);
    (*pcVar2)(auStack_20,0x80207208,4);
    (**(code **)(extraout_v1_01 + 0x520))();
    puVar3[0x22] = puVar3[0x22] & 0xf8 | 4;
    puVar3[0x23] = bRam80205200 >> 5;
    pcVar2 = (code *)(*DAT_80200178)(auStack_24,0x8020720c,4);
    puVar4 = &DAT_80200000;
    (*pcVar2)(auStack_20,&DAT_80200000,4);
    pcVar2 = (code *)(**(code **)(puVar4 + 0x520))(local_28);
    iVar1 = (*pcVar2)(0x8020721c,local_18,0x10);
    iVar1 = iVar1 + 0x5138;
  }
  local_26 = local_26 & 0xf8 | 3;
  local_25 = *(byte *)(iVar1 + 200) >> 1 & 7;
  pcVar2 = (code *)(*DAT_80200178)(auStack_24,0x802071fc,4);
  iVar1 = (*pcVar2)(auStack_20,0x80207200,4);
  pcVar2 = (code *)(**(code **)(iVar1 + 0x520))(local_28);
  (*pcVar2)(0x80207214,0x802071fc,8);
                    /* WARNING: Could not recover jumptable at 0x8004f0ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
