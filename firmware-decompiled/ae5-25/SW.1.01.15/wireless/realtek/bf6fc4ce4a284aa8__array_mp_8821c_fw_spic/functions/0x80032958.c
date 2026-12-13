// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80032958
// 地址：0x80032958
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code * FUN_80032958(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int extraout_v1;
  undefined4 uVar2;

  pcVar1 = (code *)(param_1 & 0xff);
  if (DAT_80208295 != '\0') {
    if (((code *)(param_1 & 0xff) == (code *)0x0) && (DAT_80208299 == '\0')) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    (*DAT_802074d0)(0x4c,_DAT_80037368,2,param_4,uVar2);
    if (extraout_v1 == 0) {
      (*DAT_802074d0)(0xcb4,0xff,0x77);
    }
    else {
      (*DAT_802074d0)(0xcb4,0xff,0x66);
    }
    pcVar1 = DAT_802074d0;
  }
                    /* WARNING: Treating indirect jump as return */
  return pcVar1;
}
