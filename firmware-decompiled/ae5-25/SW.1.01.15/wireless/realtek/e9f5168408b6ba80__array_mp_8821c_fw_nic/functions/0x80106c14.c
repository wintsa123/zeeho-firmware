// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80106c14
// 地址：0x80106c14
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80106dae) overlaps instruction at (ram,0x80106dac)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80106c14(int param_1)

{
  byte bVar1;
  code *pcVar2;
  uint extraout_v1;
  undefined *puVar3;
  undefined1 local_f8 [2];
  undefined1 local_f6;
  undefined1 local_f5;
  byte local_f4;
  undefined1 local_f3;
  undefined2 local_f2;
  byte local_f0;
  undefined1 local_ef;

  bVar1 = DAT_801017c6;
  local_f8[0] = 0xff;
  local_f6 = 1;
  local_f5 = 8;
  pcVar2 = (code *)(DAT_801017c6 & 0x7f);
  if (pcVar2 == (code *)0x1) {
    local_f4 = *(byte *)(param_1 + 8);
    local_f3 = *(undefined1 *)(param_1 + 1);
    local_f0 = *(byte *)(param_1 + 6);
    local_f2 = *(ushort *)(param_1 + 2);
    local_ef = *(undefined1 *)(param_1 + 7);
    pcVar2 = (code *)(uint)local_f4;
    if (pcVar2 == (code *)0x0) {
      pcVar2 = (code *)(uint)local_f2;
      if (pcVar2 == (code *)0x3) {
        (*DAT_802072bc)();
        pcVar2 = DAT_802075d0;
        goto LAB_80106daa;
      }
      if (pcVar2 == (code *)0x8) {
        local_f5 = 0x10;
        puVar3 = &DAT_80200000;
        (*DAT_80207250)(&DAT_80200000,0x80204e04,4);
        pcVar2 = *(code **)(puVar3 + 0x7250);
      }
      else if (pcVar2 == (code *)0x2) {
        (*DAT_802072bc)(local_f8);
        if ((DAT_802060bc & 1) == 0) {
          pcVar2 = (code *)(*DAT_802074f4)();
        }
        else {
          (*DAT_802074f0)();
          if ((extraout_v1 & 4) == 0) {
            pcVar2 = (code *)0x0;
          }
          else {
            pcVar2 = (code *)*_DAT_8003e308;
          }
        }
        goto LAB_80106daa;
      }
    }
    if ((char)bVar1 < '\0') {
      pcVar2 = DAT_802072bc;
    }
  }
  else if ((DAT_801017c6 & 0x7f) == 0) {
    local_f4 = *(byte *)(param_1 + 9);
    local_f3 = *(undefined1 *)(param_1 + 8);
    local_f2 = CONCAT11((char)pcVar2,(char)pcVar2);
    local_f0 = *(byte *)(param_1 + 6);
    pcVar2 = (code *)(uint)local_f0;
    if ((char)DAT_801017c6 < '\0') {
      pcVar2 = DAT_802072bc;
      local_ef = *(undefined1 *)(param_1 + 7);
    }
  }
LAB_80106daa:
  (*pcVar2)(local_f8);
                    /* WARNING: Treating indirect jump as return */
  return;
}
