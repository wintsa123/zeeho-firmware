// 功能：从命令码减去 0x40，经 19 项跳表选择速率、RSSI、误包率等处理例程，按分支传入参数块。
// 名称：FUN_800512a8
// 地址：0x800512a8
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800512a8(char param_1,undefined4 param_2)

{
  switch(param_1 + -0x40) {
  case '\0':
    FUN_80051018(param_2);
    break;
  case '\x02':
    FUN_80050d78(param_2);
    break;
  case '\x03':
    FUN_800502c4(param_2);
    break;
  case '\x06':
    FUN_80050f24(param_2);
    break;
  case '\a':
    FUN_80050ae4(param_2);
    break;
  case '\b':
    FUN_80050674(param_2);
    break;
  case '\t':
    FUN_80050ed0(param_2);
    break;
  case '\v':
    FUN_80050c84(param_2);
    break;
  case '\f':
    FUN_80050294(param_2);
    break;
  case '\x0e':
    FUN_80050850(param_2);
    break;
  case '\x0f':
    FUN_80054084(param_2);
    break;
  case '\x12':
    FUN_800501d0(param_2);
  }
  return;
}
