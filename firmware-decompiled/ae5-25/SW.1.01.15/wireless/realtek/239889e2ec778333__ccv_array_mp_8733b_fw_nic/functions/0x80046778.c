// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80046778
// 地址：0x80046778
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80046778(char param_1,uint param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_20 [8];
  uint local_18;
  uint local_14;

  local_14 = param_2 & 0xff;
  if (param_1 == '\0') {
    if ((DAT_802046b3 & 6) == 2) {
      iVar3 = (*DAT_80200684)(3);
      DAT_8020708c = DAT_8020708c & 0xf7;
      _DAT_802046b8 = DAT_802046b3 & 0xffffffef | ((**(byte **)(iVar3 + 0x1a58) & 4) >> 2) << 4 | 4;
      *DAT_802018e4 = *DAT_802018e4 & 0xfd;
      DAT_802046b3 = (byte)_DAT_802046b8;
      FUN_800482ec(0);
    }
  }
  else {
    local_18 = DAT_802046b3 & 2;
    if ((DAT_802046b3 & 2) == 0) {
      local_20[0] = 1;
      cVar1 = (*DAT_80200688)(0x34,1,local_20);
      DAT_802046ab = cVar1 + '\x01';
      iVar3 = (*DAT_80200684)(2);
      _DAT_802046b4 = DAT_802046b3 & 0xfffffff7 | ((**(byte **)(iVar3 + 0x1a58) & 4) >> 2) << 3;
      DAT_802046b3 = (byte)_DAT_802046b4;
      FUN_800482ec(0);
      DAT_8020708c = DAT_8020708c | 8;
      *DAT_802018e4 = *DAT_802018e4 | 2;
      bVar2 = (*DAT_8020024c)(0x8004693d,0,100,1,local_18);
      DAT_802046b3 = bVar2 | 2;
    }
  }
  DAT_802046b2 = DAT_802046b2 | (byte)local_14;
                    /* WARNING: Could not recover jumptable at 0x800468dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
