// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800461a0，根据条件分支处理，返回处理结果。
// 名称：FUN_80046364
// 地址：0x80046364
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80046364(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = FUN_800461a0();
  }
  return uVar1;
}
