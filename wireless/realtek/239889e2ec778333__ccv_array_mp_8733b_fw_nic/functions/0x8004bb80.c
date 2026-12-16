// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004bafc、FUN_80057b14，根据条件分支处理。
// 名称：FUN_8004bb80
// 地址：0x8004bb80
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004bb80(undefined4 param_1,char param_2,undefined4 param_3,undefined4 param_4,
                 ushort param_5)

{
  if (3 < param_5) {
    if (param_2 == '\0') {
      FUN_8004bafc(param_4,param_1);
    }
    else if (param_2 != '\x01') {
      FUN_80057b14(5,3,1);
    }
  }
  return;
}
