// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8003684c
// 地址：0x8003684c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8003684c(char param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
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

  local_40 = _DAT_8003deb4;
  local_3c = _DAT_8003deb8;
  local_38 = DAT_8003debc;
  local_34 = _DAT_8003dea8;
  local_30 = _DAT_8003deac;
  local_2c = DAT_8003deb0;
  if (param_1 == '\b') {
    pbVar6 = (byte *)&local_34;
    pbVar7 = (byte *)&local_40;
    local_18 = auStack_2b;
    do {
      uVar1 = local_28;
      uVar3 = (uint)*pbVar6;
      if (10 < uVar3) {
        uVar3 = 10;
      }
      local_1c = CONCAT22((short)uVar3 + 2,(undefined2)local_1c);
      local_28 = CONCAT31(local_28._1_3_,0xe);
      uVar2 = local_28;
      local_28._3_1_ = SUB41(uVar1,3);
      local_28._0_2_ = (undefined2)uVar2;
      local_28._0_3_ = CONCAT12(8,(undefined2)local_28);
      local_28 = CONCAT13(*pbVar7,(undefined3)local_28);
      for (uVar4 = 0; (uVar4 & 0xff) < uVar3; uVar4 = uVar4 + 1) {
        auStack_2b[uVar4 + 7] = (&DAT_80202c10)[uVar4 + *pbVar7];
      }
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
      pbVar5 = (byte *)FUN_8010411c(local_28,local_24,local_20,local_1c);
    } while (pbVar6 != pbVar5);
  }
  else if (param_1 == '\t') {
    pbVar6 = (byte *)&local_34;
    pbVar7 = (byte *)&local_40;
    local_14 = auStack_2b;
    do {
      uVar1 = local_28;
      uVar3 = (uint)*pbVar6;
      if (10 < uVar3) {
        uVar3 = 10;
      }
      local_1c = CONCAT22((short)uVar3 + 2,(undefined2)local_1c);
      local_28 = CONCAT31(local_28._1_3_,0xe);
      uVar2 = local_28;
      local_28._3_1_ = SUB41(uVar1,3);
      local_28._0_2_ = (undefined2)uVar2;
      local_28._0_3_ = CONCAT12(9,(undefined2)local_28);
      local_28 = CONCAT13(*pbVar7,(undefined3)local_28);
      for (uVar4 = 0; (uVar4 & 0xff) < uVar3; uVar4 = uVar4 + 1) {
        auStack_2b[uVar4 + 7] = (&DAT_80202c64)[uVar4 + *pbVar7];
      }
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
      pbVar5 = (byte *)FUN_8010411c(local_28,local_24,local_20,local_1c);
    } while (pbVar6 != pbVar5);
  }
                    /* WARNING: Could not recover jumptable at 0x80036974. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
