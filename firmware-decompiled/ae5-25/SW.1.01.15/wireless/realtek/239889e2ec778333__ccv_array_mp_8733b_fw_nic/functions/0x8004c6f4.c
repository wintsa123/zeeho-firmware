// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004c6f4
// 地址：0x8004c6f4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004c73c) overlaps instruction at (ram,0x8004c73a)
    */

void FUN_8004c6f4(void)

{
  int extraout_v1;
  undefined1 auStack_10 [12];

  DAT_802071f4 = 0;
  DAT_802071f3 = DAT_802071f1;
  (*DAT_802004e0)(0x1fe,auStack_10);
  switch(*(byte *)(extraout_v1 + 0x10) & 0xf) {
  case 10:
    DAT_802071f4 = 5;
    break;
  case 0xb:
    DAT_802071f4 = 4;
    break;
  case 0xc:
    DAT_802071f4 = 3;
    break;
  case 0xd:
    DAT_802071f4 = 2;
    break;
  case 0xe:
    DAT_802071f4 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return;
}
