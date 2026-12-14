// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_800579b8
// 地址：0x800579b8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

bool FUN_800579b8(byte *param_1,byte param_2,byte param_3,undefined4 param_4,byte param_5)

{
  if (param_5 < 0xdb) {
    param_1[2] = param_2;
    *param_1 = *param_1 & 0xfe;
    param_1[3] = param_3;
    param_1[4] = 0;
    param_1[5] = param_5;
    (*pcRam80200178)(param_1 + 6,param_4,param_5);
  }
  return param_5 < 0xdb;
}
