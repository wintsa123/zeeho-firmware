// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80047d8c
// 地址：0x80047d8c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80047e2a) overlaps instruction at (ram,0x80047e26)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80047d8c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined4 unaff_retaddr;

  puVar1 = (undefined *)(*(byte *)(_DAT_802046d8 + 1) - 2 & 0xff);
  if (puVar1 < (undefined *)0x2) {
    puVar1 = &DAT_80200000;
    _DAT_802046e8[5] = '\x01';
    param_3 = _DAT_802046dc;
    *(short *)(_DAT_802046dc + 0x14) = *(short *)(_DAT_802046dc + 0x14) + 1;
    if (*(char *)(_DAT_802046d8 + 1) == '\x02') {
      puVar1 = (undefined *)(uint)(byte)(*_DAT_802046e8 - 5);
      if ((undefined *)0x1 < puVar1) {
        param_1 = 0x80;
      }
    }
    else if (*(char *)(_DAT_802046d8 + 1) == '\x03') {
      if (_DAT_802046e8[4] == '\0') {
        puVar1 = (undefined *)0x0;
        if (*_DAT_802046e8 != '\x05') {
          if (*_DAT_802046e8 == '\x06') {
            _DAT_802046e8[2] = '\b';
          }
          else {
            param_1 = 0x200;
          }
        }
      }
      else {
        puVar1 = (undefined *)(uint)(byte)(*_DAT_802046e8 - 5);
        if (((undefined *)0x1 < puVar1) && (2 < (byte)(*_DAT_802046e8 - 1U))) {
          param_1 = 0x100;
        }
      }
    }
  }
  FUN_80047530(param_1,puVar1,param_3,unaff_retaddr);
                    /* WARNING: Treating indirect jump as return */
  return;
}
