// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80050994
// 地址：0x80050994
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80050994(char param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 auStack_2b [3];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_18;
  undefined1 *local_14;

  local_40 = DAT_80200f20;
  local_3c = DAT_80200f24;
  local_38 = DAT_80200f28;
  local_34 = DAT_80200f14;
  local_30 = DAT_80200f18;
  local_2c = DAT_80200f1c;
  if (param_1 == '\x01') {
    uVar5 = 0;
    do {
      uVar1 = local_28;
      uVar3 = (ushort)(byte)auStack_2b[uVar5 - 9];
      if (10 < (byte)auStack_2b[uVar5 - 9]) {
        uVar3 = 10;
      }
      local_1c = CONCAT22(uVar3 + 2,(undefined2)local_1c);
      local_28 = CONCAT31(local_28._1_3_,0xe);
      uVar2 = local_28;
      local_28._3_1_ = SUB41(uVar1,3);
      local_28._0_2_ = (undefined2)uVar2;
      local_28._0_3_ = CONCAT12(1,(undefined2)local_28);
      local_28 = CONCAT13(auStack_2b[uVar5 - 0x15],(undefined3)local_28);
      uVar5 = uVar5 + 1;
      uVar8 = uVar5 ^ 9;
      FUN_8004ff14(local_28,local_24,local_20,local_1c);
    } while (uVar8 != 0);
  }
  else if (param_1 == '\b') {
    pbVar6 = (byte *)&local_34;
    pbVar7 = (byte *)&local_40;
    local_18 = auStack_2b;
    do {
      uVar1 = local_28;
      uVar5 = (uint)*pbVar6;
      if (10 < uVar5) {
        uVar5 = 10;
      }
      local_1c = CONCAT22((short)uVar5 + 2,(undefined2)local_1c);
      local_28 = CONCAT31(local_28._1_3_,0xe);
      uVar2 = local_28;
      local_28._3_1_ = SUB41(uVar1,3);
      local_28._0_2_ = (undefined2)uVar2;
      local_28._0_3_ = CONCAT12(8,(undefined2)local_28);
      local_28 = CONCAT13(*pbVar7,(undefined3)local_28);
      for (uVar8 = 0; (uVar8 & 0xff) < uVar5; uVar8 = uVar8 + 1) {
        auStack_2b[uVar8 + 7] = *(undefined1 *)(uVar8 + *pbVar7 + -0x7fdf86e8);
      }
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
      pbVar4 = (byte *)FUN_8004ff14(local_28,local_24,local_20,local_1c);
    } while (pbVar6 != pbVar4);
  }
  else if (param_1 == '\t') {
    pbVar6 = (byte *)&local_34;
    pbVar7 = (byte *)&local_40;
    local_14 = auStack_2b;
    do {
      uVar1 = local_28;
      uVar5 = (uint)*pbVar6;
      if (10 < uVar5) {
        uVar5 = 10;
      }
      local_1c = CONCAT22((short)uVar5 + 2,(undefined2)local_1c);
      local_28 = CONCAT31(local_28._1_3_,0xe);
      uVar2 = local_28;
      local_28._3_1_ = SUB41(uVar1,3);
      local_28._0_2_ = (undefined2)uVar2;
      local_28._0_3_ = CONCAT12(9,(undefined2)local_28);
      local_28 = CONCAT13(*pbVar7,(undefined3)local_28);
      for (uVar8 = 0; (uVar8 & 0xff) < uVar5; uVar8 = uVar8 + 1) {
        auStack_2b[uVar8 + 7] = *(undefined1 *)(uVar8 + *pbVar7 + -0x7fdf8694);
      }
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
      pbVar4 = (byte *)FUN_8004ff14(local_28,local_24,local_20,local_1c);
    } while (pbVar6 != pbVar4);
  }
                    /* WARNING: Could not recover jumptable at 0x80050b00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
