// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_800501f0
// 地址：0x800501f0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80050260) overlaps instruction at (ram,0x8005025e)
    */

void FUN_800501f0(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  byte *pbVar2;
  undefined2 *puVar3;
  undefined4 unaff_retaddr;
  undefined1 local_18 [2];
  byte local_16 [12];
  byte local_a [6];

  pbVar2 = local_16;
  do {
    *pbVar2 = 0;
    pbVar2 = pbVar2 + 1;
  } while (pbVar2 != local_a);
  if (param_1[1] < 2) {
    local_16[0] = *param_1 | 0x80;
    puVar3 = (undefined2 *)(((uint)*param_1 + (uint)param_1[1] * 0x10 + 0x580) * 8 + -0x7fdfaec4);
    pbVar2 = local_16 + 1;
    do {
      uVar1 = *puVar3;
      *pbVar2 = (byte)uVar1;
      pbVar2[1] = (byte)((ushort)uVar1 >> 8);
      pbVar2 = pbVar2 + 2;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    } while (pbVar2 != local_16 + 9);
  }
  local_18[0] = 0xd;
  local_a[0] = 9;
  local_a[1] = 0;
  (*DAT_80200520)(local_18,0,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
