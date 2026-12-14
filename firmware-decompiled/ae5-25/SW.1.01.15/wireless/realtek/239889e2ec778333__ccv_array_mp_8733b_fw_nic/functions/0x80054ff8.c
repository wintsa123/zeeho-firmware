// 功能：核对基带和射频配置包的版本，按检查结果控制使能状态。
// 名称：FUN_80054ff8
// 地址：0x80054ff8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80054ff8(undefined4 param_1,byte param_2,byte param_3)

{
  if (param_2 < 3) {
    if (param_3 < 3) {
      return 1;
    }
  }
  else if (2 < param_3) {
    return 1;
  }
  (*pcRam802004b0)(0x1c3c,3,0);
  FUN_8005064c(0x80202770,0x8020123c,param_2,param_3);
  return 0;
}
