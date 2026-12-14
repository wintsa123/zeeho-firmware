// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x7fdf89e1，返回处理结果。
// 名称：FUN_80051d08
// 地址：0x80051d08
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80051d08(uint param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;

  bVar1 = *(byte *)((param_1 & 0xff) * 0x30 + -0x7fdf89e1) & 3;
  if (bVar1 < *param_3) {
    *param_3 = bVar1;
  }
  return 0;
}
