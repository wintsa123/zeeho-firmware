// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_80043d0c
// 地址：0x80043d0c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_80043d0c(void)

{
  int in_v0;
  int iVar1;

  if (in_v0 != 0) {
    iVar1 = FUN_800426d4();
    if (iVar1 == 0) {
      DAT_80206e48 = 0xc;
    }
    else {
      FUN_800427a4();
      DAT_80206e48 = 8;
    }
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
