// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：FUN_800564bc
// 地址：0x800564bc
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_800564bc(void)

{
  DAT_8020709f = DAT_8020709f + 2;
  if ((DAT_802070a0 == '\0') || (4 < DAT_8020709f >> 1)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  DAT_802070a0 = 0;
  DAT_802070a3 = DAT_802070a3 + '\x01';
                    /* WARNING: Treating indirect jump as return */
  return DAT_8020024c;
}
