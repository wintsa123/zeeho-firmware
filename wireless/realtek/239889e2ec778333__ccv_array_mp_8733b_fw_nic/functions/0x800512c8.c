// 功能：从命令码减去 0x40，经 19 项跳表选择速率、RSSI、误包率等处理例程，按分支传入参数块。
// 名称：FUN_800512c8
// 地址：0x800512c8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800512c8(char param_1,undefined4 param_2)

{
  switch(param_1 + -0x40) {
  case '\0':
    FUN_80051038(param_2);
    break;
  case '\x02':
    FUN_80050d98(param_2);
    break;
  case '\x03':
    FUN_800502e4(param_2);
    break;
  case '\x06':
    FUN_80050f44(param_2);
    break;
  case '\a':
    FUN_80050b04(param_2);
    break;
  case '\b':
    FUN_80050694(param_2);
    break;
  case '\t':
    FUN_80050ef0(param_2);
    break;
  case '\v':
    FUN_80050ca4(param_2);
    break;
  case '\f':
    FUN_800502b4(param_2);
    break;
  case '\x0e':
    FUN_80050870(param_2);
    break;
  case '\x0f':
    FUN_800540a4(param_2);
    break;
  case '\x12':
    FUN_800501f0(param_2);
  }
  return;
}
