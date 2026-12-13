// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800485a8
// 地址：0x800485a8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004870a) overlaps instruction at (ram,0x80048708)
    */

void FUN_800485a8(uint param_1,undefined4 param_2,uint param_3)

{
  byte *pbVar1;
  code *pcVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [2];
  undefined1 auStack_26 [4];
  undefined1 auStack_22 [8];
  undefined2 uStack_1a;
  byte *pbStack_18;

  pbVar1 = pbRam80201acc;
  pbStack_18 = (byte *)(param_1 & 0xff);
  uVar5 = (uint)bRam80205200;
  DAT_802071f5 = 1;
  pbVar4 = (byte *)(uVar5 & 0x10);
  if (((bRam80205200 & 0x10) != 0) &&
     (pbVar4 = pbStack_18, (byte *)(uint)(bRam80205200 >> 5) == pbStack_18)) {
    uVar5 = (uint)*pbRam80201acc;
    *pbRam80201acc = *pbRam80201acc & 0x8f;
    uRam80207208 = *DAT_80201ac8;
    uRam80207204 = *DAT_8020184c;
    uRam80207210 = *DAT_80201ad4;
    uRam8020720c = *DAT_80201ad0;
    pbVar4 = pbVar1;
  }
  if (((DAT_802051f9 & 1) != 0) && ((byte *)(uint)(DAT_802051f9 >> 5) == pbStack_18)) {
    uStack_2c = *DAT_80201ad0;
    uStack_30 = *DAT_80201ad4;
    auStack_28[0] = 0x2d;
    uStack_1a = 9;
    pcVar2 = (code *)(*DAT_80200178)(auStack_26,&uStack_2c,4);
    iVar3 = (*pcVar2)(auStack_22,&uStack_30,4);
    *(undefined1 *)(iVar3 + 0x22) = *(undefined1 *)(iVar3 + 0x28);
    uVar5 = (uint)bRam802051fc;
    (*DAT_80200520)(auStack_28,uVar5);
    uVar5 = uVar5 & 0x7f;
    param_3 = bRam802051fb & 0x7f;
    pbVar4 = (byte *)(uint)(bRam802051fc >> 7);
    if (pbVar4 == (byte *)0x0) {
      uVar5 = uVar5 * 0x20 - 0x30 & 0xffff;
    }
  }
  bRam802071f6 = DAT_802051fa & 0x7f;
  bRam802071f7 = DAT_802051f9 >> 1 & 1;
  bRam802071fa = bRam802051fb >> 7;
  bRam802071f9 = DAT_802051f9 >> 3 & 1;
  bRam802071f8 = DAT_802051f9 >> 2 & 1;
  uRam802071fb = 0;
  (*pcRam802007e8)(pbVar4,uVar5,param_3);
                    /* WARNING: Could not recover jumptable at 0x80048712. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
