// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80044d34，根据条件分支处理。
// 名称：FUN_80044d58
// 地址：0x80044d58
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80044d58(void)

{
  int iVar1;

  *puRam8020180c = 0x80044d59;
  if (((bRam80206dac & 1) != 0) &&
     (((((bRam802051ce & 1) == 0 && ((bRam80206bc0 & 1) == 0)) ||
       (((bRam802051ce & 2) == 0 && ((bRam80206bc0 & 2) == 0)))) ||
      (iVar1 = (*pcRam80200448)(), iVar1 == 1)))) {
    FUN_80044d34();
  }
  *puRam8020180c = 0x80044d5b;
  return;
}
