// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80117a50
// 地址：0x80117a50
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80117a50(ushort *param_1,undefined1 *param_2,undefined1 *param_3)

{
  ushort uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  code *pcVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  ushort local_14;
  ushort local_12;
  ushort local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;

  puVar2 = DAT_80117b9c;
  uVar1 = *param_1;
  if (uVar1 == 0xfc1b) {
    if ((*DAT_80117bb0 == '\0') &&
       ((uint)*(byte *)((int)param_1 + 3) * 6 + 1 == (uint)(byte)param_1[1])) {
      *DAT_80117bb0 = '\x01';
    }
    pcVar4 = DAT_80117bbc;
LAB_80117b60:
    uVar3 = (*pcVar4)(param_1);
  }
  else if (uVar1 < 0xfc1c) {
    if (uVar1 != 0xfc19) {
LAB_80117a70:
      *param_2 = 1;
      *param_3 = 0;
      goto LAB_80117a7a;
    }
    uVar3 = 0;
    if (*DAT_80117bb0 == '\0') {
      pcVar4 = DAT_80117bb4;
      goto LAB_80117b60;
    }
  }
  else if (uVar1 == 0xfc51) {
    uVar3 = (*DAT_80117bc0)();
  }
  else {
    if (uVar1 != 0xfc97) goto LAB_80117a70;
    DAT_80117b9c[3] = 0;
    puVar2[2] = 0;
    puVar2[1] = 0;
    *puVar2 = 0;
    local_18 = 0;
    *(undefined1 *)(puVar2 + 4) = 0;
    local_28 = CONCAT11(*(undefined1 *)((int)param_1 + 0x11),(char)param_1[9]);
    local_26 = CONCAT11(*(undefined1 *)((int)param_1 + 0xf),(char)param_1[8]);
    local_24 = CONCAT11(*(undefined1 *)((int)param_1 + 0xd),(char)param_1[7]);
    local_22 = CONCAT11(*(undefined1 *)((int)param_1 + 0xb),(char)param_1[6]);
    local_20 = CONCAT11(*(undefined1 *)((int)param_1 + 9),(char)param_1[5]);
    local_1e = CONCAT11(*(undefined1 *)((int)param_1 + 7),(char)param_1[4]);
    local_1c = CONCAT11(*(undefined1 *)((int)param_1 + 5),(char)param_1[3]);
    local_1a = CONCAT11(*(undefined1 *)((int)param_1 + 3),(char)param_1[2]);
    local_a = *(undefined2 *)(DAT_80117ba0 + 0x404);
    local_c = *(undefined2 *)(DAT_80117ba0 + 0x402);
    local_e = *(undefined2 *)(DAT_80117ba0 + 0x400);
    local_10 = *DAT_80117ba8;
    local_12 = *DAT_80117ba4;
    local_14 = local_10 ^ local_12;
    local_16 = 0xffff;
    (*DAT_80117bac)(&local_18,&local_28);
    uVar3 = 0;
  }
  (*DAT_80117bb8)(*param_1,uVar3,0);
LAB_80117a7a:
                    /* WARNING: Could not recover jumptable at 0x80117a7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
