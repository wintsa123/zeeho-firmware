// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8004f858
// 地址：0x8004f858
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8004f884) overlaps instruction at (ram,0x8004f882)
    */

void FUN_8004f858(undefined1 param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined1 auStack_30 [16];
  undefined1 local_20 [2];
  undefined1 local_1e;
  byte local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined2 local_12;

  local_20[0] = 9;
  local_12 = 7;
  local_1e = param_1;
  switch(param_1) {
  case 0:
    bVar1 = *DAT_802008e0;
    local_1d = bVar1 & 0x20;
    if ((bVar1 & 0x20) == 0) {
code_r0x8004f8ca:
      param_2 = auStack_30;
    }
    else {
      if ((bVar1 & 0x40) != 0) {
        local_1d = 1;
        goto code_r0x8004f8ca;
      }
      if ((*pcRam80201c7c == '\0') && (*pcRam80201c80 == '\0')) {
        local_1d = 0;
      }
      else {
        local_1d = 1;
      }
    }
    local_1c = 0;
    local_1b = 0;
    local_1a = 0;
    local_19 = 0;
    local_18 = 0;
    break;
  default:
    local_1d = *(byte *)(DAT_802008dc + 2);
    local_1c = *(undefined1 *)(DAT_802008dc + 3);
    local_1b = *(undefined1 *)(DAT_802008dc + 4);
    local_1a = *(undefined1 *)(DAT_802008dc + 5);
    local_19 = *(undefined1 *)(DAT_802008dc + 6);
    local_18 = *(undefined1 *)(DAT_802008dc + 7);
    param_3 = (local_1d & 1) << 5;
    *DAT_802008e0 = *DAT_802008e0 & 0xdf | (byte)param_3;
    param_2 = (undefined1 *)(uint)*DAT_802008e0;
    *DAT_802008e0 = *DAT_802008e0 & 0xbf | (local_1d & 1) << 6;
    break;
  case 4:
    local_1d = (byte)*DAT_802008ec;
    local_1c = (undefined1)((uint)*DAT_802008ec >> 8);
    local_1b = (undefined1)*(undefined2 *)((int)DAT_802008ec + 2);
    local_1a = *(undefined1 *)((int)DAT_802008ec + 3);
    local_19 = 0;
    local_18 = 0;
    break;
  case 5:
    param_3 = 5;
    param_2 = (undefined1 *)DAT_802008e4;
    break;
  case 7:
    iVar2 = -0x7fdf8f38;
    goto LAB_8004f92c;
  case 8:
    iVar2 = -0x7fdf8f2e;
LAB_8004f92c:
    local_12 = 0xb;
    (*DAT_80200178)(&local_1d,iVar2,6);
    param_2 = (undefined1 *)(iVar2 + 6);
    param_3 = 4;
  }
  (*DAT_80200520)(local_20,param_2,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
