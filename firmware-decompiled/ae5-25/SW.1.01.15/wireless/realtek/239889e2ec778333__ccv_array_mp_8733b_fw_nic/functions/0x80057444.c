// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80057444
// 地址：0x80057444
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80057516) overlaps instruction at (ram,0x80057514)
    */

void FUN_80057444(char param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  undefined4 unaff_retaddr;
  undefined1 auStack_38 [16];
  undefined1 local_28 [3];
  byte local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_18;

  puVar3 = auStack_38;
  if ((((DAT_80206bdc & 0x60) != 0x40) &&
      ((((DAT_80206bdc & 0x60) != 0x20 || (2 < (byte)(param_1 - 4U) && param_1 != '\x01')) &&
       (param_1 != '\x03')))) && ((param_1 != '\x02' && (param_1 != '\t')))) {
    param_4 = unaff_retaddr;
  }
  puVar2 = &DAT_80200000;
  local_18 = (*DAT_80200590)(&DAT_80200000,0,param_3,param_4);
  uVar1 = (**(code **)(puVar2 + 0x590))(auStack_38,1);
  puVar3[0x10] = 0x17;
  *(undefined2 *)(puVar3 + 0x1e) = 10;
  puVar3[0x12] = param_1;
  local_25 = DAT_80206bdc >> 1 & 0xf;
  local_24 = (undefined1)local_18;
  local_23 = (undefined1)((uint)local_18 >> 8);
  local_22 = (undefined1)((uint)local_18 >> 0x10);
  local_21 = (undefined1)((uint)local_18 >> 0x18);
  local_20 = (undefined1)uVar1;
  local_1d = (undefined1)((uint)uVar1 >> 0x18);
  local_1f = (undefined1)((uint)uVar1 >> 8);
  local_1e = (undefined1)((uint)uVar1 >> 0x10);
  (*DAT_80200520)(local_28);
                    /* WARNING: Treating indirect jump as return */
  return;
}
