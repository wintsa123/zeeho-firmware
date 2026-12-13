// 功能：功能未能确认；按 MIPS16 独立重试仍未得到完整正文，延迟槽和间接调用需结合原指令核对，正文不完整。
// 名称：FUN_80031934
// 地址：0x80031934
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_80031934(void)

{
  undefined4 uVar1;
  undefined4 uVar2;

  DAT_8020889c = 0;
  DAT_8020889d = 0;
  uVar1 = 0;
  FUN_800326a4(0,0xff80,0);
  uVar2 = 0;
  FUN_800326a4(0,0xff81,uVar1);
  FUN_800326a4(0,0xff82,uVar2);
  FUN_800326a4();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
