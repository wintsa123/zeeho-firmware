// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_80045158
// 地址：0x80045158
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x80045192) overlaps instruction at (ram,0x80045190)
    */

void FUN_80045158(void)

{
  int iVar1;

  iVar1 = (*DAT_80200218)(DAT_802051bd,0,0x18,0);
  (**(code **)(iVar1 + 0x22c))();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
