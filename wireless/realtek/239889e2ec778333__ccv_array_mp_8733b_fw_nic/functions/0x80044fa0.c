// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80057c1c，根据条件分支处理。
// 名称：FUN_80044fa0
// 地址：0x80044fa0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80044fa0(char *param_1,undefined4 param_2)

{
  char cVar1;

  cVar1 = *param_1;
  if (cVar1 == '\0') {
    uRam80203eae = 0x2c;
    cRam80203eac = cVar1;
    cRam80203ead = cVar1;
    (*pcRam80200178)(0x80203eb0,0x8020703c,0x2c);
    FUN_80057c1c(param_2,0x80203eac,(char)uRam80203eae + '\x04');
  }
  return;
}
