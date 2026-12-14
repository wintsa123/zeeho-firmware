// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80043cc0、FUN_80042824、FUN_800428f4，根据条件分支处理。
// 名称：FUN_80043d88
// 地址：0x80043d88
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80043d88(byte param_1,byte param_2)

{
  if (bRam802051c5 >> 5 == param_1) {
    if (bRam80206e8d < param_2) {
      bRam80206e8d = 0;
    }
    else {
      bRam80206e8d = bRam80206e8d - param_2;
    }
    if (bRam80206e8d == 0) {
      FUN_80043cc0(1,param_1);
      FUN_80042824(param_1);
      FUN_800428f4(1);
    }
  }
  return;
}
