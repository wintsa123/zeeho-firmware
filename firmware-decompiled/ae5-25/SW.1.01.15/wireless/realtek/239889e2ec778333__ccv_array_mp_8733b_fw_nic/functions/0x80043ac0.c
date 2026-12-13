// 功能：功能未能确认；指令边界重叠，控制流不可靠。
// 名称：FUN_80043ac0
// 地址：0x80043ac0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x80043b0a) overlaps instruction at (ram,0x80043b08)
    */

undefined * FUN_80043ac0(char param_1,char param_2,undefined1 param_3)

{
  undefined *puVar1;
  int iVar2;

  puVar1 = (undefined *)0xff;
  if (((DAT_80206dad & 3) == 0) && (puVar1 = (undefined *)0x0, DAT_80206daf != param_1)) {
    puVar1 = &DAT_80200000;
    switch(param_1) {
    case '\0':
      if (DAT_80206daf == '\x0e') {
        FUN_80041710();
      }
      FUN_8004191c(param_3);
      iVar2 = FUN_8004182c(param_3);
      if (*(char *)(iVar2 + 0x6daf) == '\f') {
        FUN_80041710();
      }
      iVar2 = FUN_8004370c(param_3);
      puVar1 = (undefined *)(uint)*(byte *)(iVar2 + 0x6daf);
      if (puVar1 == (undefined *)0x4) {
        puVar1 = (undefined *)FUN_80043a10();
      }
      break;
    case '\x02':
      if (DAT_80206daf == '\x0e') {
        FUN_80041710();
      }
      FUN_8004191c(param_3);
      iVar2 = FUN_8004182c(param_3);
      if (*(char *)(iVar2 + 0x6daf) == '\f') {
        FUN_80041710();
      }
      FUN_8004370c(param_3);
      iVar2 = FUN_80042970(1,param_3);
      puVar1 = (undefined *)(uint)*(byte *)(iVar2 + 0x6daf);
      break;
    case '\x04':
      FUN_80042970(1,param_3);
      iVar2 = FUN_8004182c(param_3);
      if (*(char *)(iVar2 + 0x6daf) == '\x0e') {
        FUN_80041710();
      }
      iVar2 = FUN_8004191c(param_3);
      puVar1 = (undefined *)(uint)*(byte *)(iVar2 + 0x6daf);
      if (puVar1 == (undefined *)0xc) {
        puVar1 = (undefined *)FUN_80041710();
      }
      break;
    case '\b':
      puVar1 = (undefined *)0x80205138;
      if ((DAT_80206daf == '\f') &&
         (puVar1 = (undefined *)(DAT_80206dac & 0x20), (DAT_80206dac & 0x20) != 0)) {
        puVar1 = (undefined *)FUN_8004fa7c();
        return puVar1;
      }
      break;
    case '\f':
      FUN_8004191c(param_3);
      FUN_80042970(1,param_3);
      iVar2 = FUN_8004182c(param_3);
      if ((*(char *)(iVar2 + 0x6daf) == '\x04') && (param_2 == '\0')) {
        puVar1 = (undefined *)FUN_800417f8(param_3);
      }
      else {
        puVar1 = &DAT_80200000;
      }
      puVar1 = (undefined *)(uint)(byte)puVar1[0x6daf];
    }
  }
                    /* WARNING: Treating indirect jump as return */
  return puVar1;
}
