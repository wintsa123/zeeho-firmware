// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80049b30，根据条件分支处理。
// 名称：FUN_80046728
// 地址：0x80046728
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80046728(char param_1,undefined1 param_2,char param_3,undefined1 param_4)

{
  cRam802046cc = param_1;
  uRam802046cd = param_2;
  cRam802046ce = param_3;
  uRam802046cf = param_4;
  if ((param_1 == '\0') || (param_3 == '\0')) {
    if (iRam802046d0 != 0) {
      *piRam80201a08 = iRam802046d0;
      iRam802046d0 = 0;
    }
    FUN_80049b30(0);
  }
  return;
}
