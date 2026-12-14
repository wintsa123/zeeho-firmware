// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80046634，根据条件分支处理，读写参数对象字段。
// 名称：FUN_800466bc
// 地址：0x800466bc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800466bc(undefined4 param_1,byte *param_2,uint param_3)

{
  if (0xd2 < (param_3 & 0xff) + (uint)*param_2) {
    FUN_80046634(5,3,param_1,*param_2);
    *param_2 = 0;
  }
  return;
}
