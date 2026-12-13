// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80050544
// 地址：0x80050544
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80050544(char *param_1)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;

  uVar3 = 0;
  uVar9 = 1;
  cVar4 = '\0';
  pcVar7 = param_1;
  do {
    if (*pcVar7 == '\0') goto LAB_80050574;
    cVar4 = cVar4 + '\x01';
    uVar3 = uVar3 + 1 & 0xff;
    if (cVar4 == '\v') {
      uVar9 = uVar9 + 1 & 0xff;
      cVar4 = '\0';
    }
    pcVar7 = pcVar7 + 1;
  } while (uVar3 != 0x37);
  uVar3 = 0x37;
LAB_80050574:
  bVar1 = 0xe < DAT_80207b20;
  DAT_80207b20 = DAT_80207b20 + 1;
  if (bVar1) {
    DAT_80207b20 = 0;
  }
  local_18 = (DAT_80207b20 & 0xf) << 4;
  local_1c = uVar3 + (1 - uVar9) * 0xb & 0xff;
  local_14 = local_1c + 1;
  local_20 = 0;
  uVar3 = uVar9;
  while( true ) {
    uVar10 = uVar3 - 1;
    uVar3 = uVar10 & 0xff;
    if (uVar9 <= (local_20 & 0xff)) break;
    uVar5 = local_20 * 0xb & 0xff;
    local_30._0_3_ = CONCAT12((byte)uVar10 & 0xf | (byte)local_18,(undefined2)local_30);
    if (uVar9 - 1 == local_20) {
      pcVar7 = (char *)((int)&local_30 + 3);
      pcVar6 = param_1 + uVar5;
      pcVar8 = pcVar7 + local_1c;
      for (; pcVar7 != pcVar8; pcVar7 = pcVar7 + 1) {
        cVar4 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        *pcVar7 = cVar4;
      }
      uVar2 = (undefined2)local_14;
    }
    else {
      pcVar6 = param_1 + uVar5;
      pcVar7 = (char *)((int)&local_30 + 3);
      do {
        cVar4 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        *pcVar7 = cVar4;
        pcVar7 = pcVar7 + 1;
      } while (pcVar7 != (char *)((int)&local_24 + 2));
      uVar2 = 0xc;
    }
    local_24 = CONCAT22(uVar2,(undefined2)local_24);
    local_30 = local_30 & 0xffffff00;
    FUN_8004ff14(local_30,local_20,local_28,local_24);
    local_20 = local_20 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x80050648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
