// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_8005239c
// 地址：0x8005239c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x8005248c) overlaps instruction at (ram,0x80052488)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8005239c(uint param_1,uint param_2,undefined1 *param_3,undefined1 *param_4,
                 undefined2 param_5)

{
  uint uVar1;
  uint uVar2;
  int extraout_v1;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  ushort local_20;
  ushort local_1e [3];
  uint local_18;
  undefined1 *local_14;

  local_14 = &DAT_80207618 + (param_1 & 0xff) * 0x30;
  local_18 = param_2 & 0x7f;
  local_20 = 0;
  local_1e[0] = 0;
  FUN_80052148(param_1 & 0xff,param_5,local_18,&local_20,local_1e);
  uVar1 = 10;
  if ((-extraout_v1 & param_2 & 0xff) == 0) {
    uVar1 = (uint)*(byte *)(local_18 + 0x8020796c);
  }
  uVar5 = 0;
  if ((uint)local_1e[0] < local_20 + 3 + uVar1) {
    uVar5 = uVar1 + ((local_20 + 3) - (uint)local_1e[0]) & 0xff;
  }
  uVar1 = 0;
  if ((uint)local_1e[0] < (uint)*(byte *)(local_18 + 0x80207918) + (uint)local_20) {
    uVar1 = ((uint)local_20 - (uint)local_1e[0]) + (uint)*(byte *)(local_18 + 0x80207918) & 0xff;
  }
  FUN_8005064c(s_0Up_bx_Dwn_bx_8020210c,*(undefined1 *)(local_18 + 0x80207918),
               *(undefined1 *)(local_18 + 0x8020796c));
  FUN_8005064c(local_14,uVar1,uVar5);
  uVar2 = (byte)local_14[0x1e] & 0x3f;
  if ((char)local_14[0x1e] < '\0') {
    if (uVar5 < uVar2) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar5 - uVar2 & 0xff;
    }
    if (uVar1 < uVar2) {
      uVar1 = 0;
    }
    else {
      uVar1 = uVar1 - uVar2 & 0xff;
    }
  }
  else if ((local_14[0x1e] & 0x3f) != 0) {
    uVar5 = uVar5 + uVar2 & 0xff;
    uVar1 = uVar1 + uVar2 & 0xff;
  }
  uVar4 = (undefined1)uVar5;
  uVar3 = (undefined1)uVar1;
  if (0x41 < uVar1) {
    uVar3 = 0x41;
  }
  *param_3 = uVar3;
  if (0x5a < uVar5) {
    uVar4 = 0x5a;
  }
  *param_4 = uVar4;
                    /* WARNING: Treating indirect jump as return */
  return;
}
