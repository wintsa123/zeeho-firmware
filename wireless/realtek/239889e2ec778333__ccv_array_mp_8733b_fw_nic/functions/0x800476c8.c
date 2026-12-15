// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_800476c8
// 地址：0x800476c8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_800476c8(char param_1,undefined1 *param_2)

{
  if (param_1 == '\x01') {
    *param_2 = 0x2a;
    return uRam802046e4;
  }
  if (param_1 == '\0') {
    *param_2 = 5;
    return uRam802046d8;
  }
  if (param_1 == '\x02') {
    *param_2 = 0x44;
    return uRam802046dc;
  }
  if (param_1 == '\x03') {
    *param_2 = 0x24;
    return uRam802046e0;
  }
  *param_2 = 0;
  return 0;
}
